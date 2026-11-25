/* From https://github.com/dougchansan/pkmn-colosseum, src/musyx/runtime/seq.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
/**
 * @file seq.c
 * @brief MusyX 2.0.0 sequencer, 0x8014635C - 0x8014A23C.
 *
 * Reunites the existing matched sequencer implementations and their storage.
 * Reference: AxioDL/musyx, commit
 * 89850639d731ec080c12cb0bc8d7ab2ea3880c3a, src/musyx/runtime/seq.c.
 * The Dolphin 2.0.0 path has a four-byte PRG_STATE, two note/time banks,
 * and no later program field or group/program argument to synthStartSound.
 * Existing Count-Sheep and upstream integration contributions are retained;
 * see src/musyx/LICENSE.AxioDL-musyx for the imported-source notice.
 *
 * Native ownership:
 *   .text   0x8014635C - 0x8014A23C  sixteen retained functions
 *   .data   0x80368A30 - 0x80368A80  HandleEvent's compiler jump table
 *   .bss    0x804271D0 - 0x80434A10  notes, instances, MIDI priorities
 *   .sbss   0x8047AEF8 - 0x8047AF18  IDs and sequencer/list state
 *   .sdata2 0x8047D350 - 0x8047D370  compiler-generated tick-time literals
 *
 * The existing inline helper decisions and floating-point conversions are
 * retained pending whole-object verification with GC/1.3.2, -O4,p,
 * -inline auto, -use_lmw_stmw off, -sdata 8 and -sdata2 8.
 */

#include "dolphin/types.h"

typedef struct NOTE {
    struct NOTE* next;                    // 0x0
    struct NOTE* prev;                    // 0x4
    u32 id;                               // 0x8
    s32 endTime;                          // 0xC
    u8 section;                           // 0x10
    u8 timeIndex;                         // 0x11
    u8 reserved[2];                       // 0x12
} NOTE; // size 0x14

typedef struct {
    u32 seqId1;                           // 0x0
    u16 time1;                            // 0x4
    u16 pad_6;                            // 0x6
    u32 seqId2;                           // 0x8
    u16 time2;                            // 0xC
    u16 pad_E;                            // 0xE
    void* arr2;                           // 0x10
    u16 gid2;                             // 0x14
    u16 sid2;                             // 0x16
    u8 vol2;                              // 0x18
    u8 studio2;                           // 0x19
    u16 pad_1A;                           // 0x1A
    u32 trackMute2[2];                    // 0x1C
    u16 speed2;                           // 0x24
    u8 flags;                             // 0x26
    u8 pad_27;                            // 0x27
} SND_CROSSFADE; // size 0x28

typedef struct {
    volatile u32 time;                    // 0x0
    u32 bpm;                              // 0x4
} MTRACK_DATA;           // size 0x8

typedef struct {
    MTRACK_DATA* base;                    // 0x0
    MTRACK_DATA* addr;                    // 0x4
} MTRACK;               // size 0x8

typedef struct {
    u32 low;                              // 0x0
    s32 high;                             // 0x4
} TICKS;      // size 0x8

typedef struct {
    u32 time;                             // 0x0
    u8 prgChange;                         // 0x4
    u8 velocity;                          // 0x5
    u8 res[2];                            // 0x6
    u16 pattern;                          // 0x8
    s8 transpose;                         // 0xA
    s8 velocityAdd;                       // 0xB
} TENTRY; // size 0xC

typedef struct {
    TENTRY* base;                         // 0x0
    TENTRY* addr;                         // 0x4
} TRACK;          // size 0x8

typedef struct {
    u16 time;                             // 0x0
    u8 key;                               // 0x2
    u8 velocity;                          // 0x3
    u16 length;                           // 0x4
} NOTE_DATA;          // size 0x6

typedef struct {
    u8* nextAddr;                         // 0x0
    u16 value;                            // 0x4
    s16 nextDelta;                        // 0x6
    u32 nextTime;                         // 0x8
} SEQ_STREAM;            // size 0xC

typedef struct {
    u32 lTime;                            // 0x0
    u32 baseTime;                         // 0x4
    NOTE_DATA* addr;                      // 0x8
    TENTRY* patternInfo;                  // 0xC
    SEQ_STREAM pitchBend;                 // 0x10
    SEQ_STREAM modulation;                // 0x1C
    u8 midi;                              // 0x28
    u8 pad_29[3];                         // 0x29
} CPAT;                                 // size 0x2C

typedef struct SEQ_EVENT {
    struct SEQ_EVENT* next;               // 0x0
    struct SEQ_EVENT* prev;               // 0x4
    u32 time;                             // 0x8
    union {
        TENTRY* trackAddr;
        struct {
            NOTE_DATA* addr;              // 0x0
            CPAT* base;                   // 0x4
        } pattern;
    } info;                               // 0xC
    u8 type;                              // 0x14
    u8 trackId;                           // 0x15
    u8 pad_16[2];                         // 0x16
} SEQ_EVENT;                   // size 0x18

typedef struct {
    u16 macId;                            // 0x0
    u8 priority;                          // 0x2
    u8 maxVoices;                         // 0x3
} PRG_STATE;          // size 0x4 (MusyX 2.0.0; no later program field)

typedef struct {
    u16 macro;                            // 0x0
    u8 prio;                              // 0x2
    u8 maxVoices;                         // 0x3
    u8 index;                             // 0x4
    u8 reserved;                          // 0x5
} PAGE;                // size 0x6

typedef struct {
    u32 tTab;                             // 0x0
    u32 pTab;                             // 0x4
    u32 tmTab;                            // 0x8
    u32 mTrack;                           // 0xC
    u32 info;                             // 0x10
    u32 loopPoint[16];                    // 0x14
    u32 tsTab;                            // 0x54
} ARR;                        // size 0x58

#define ARR_GET(arr, offset) ((void*)((offset) + (u32)(arr)))
#define ARR_GET_TYPE(arr, offset, ty) ((ty)ARR_GET(arr, offset))

typedef struct {
    MTRACK mTrack;                        // 0x0
    u32 bpm;                              // 0x8
    TICKS tickDelta[2];                   // 0xC
    SEQ_EVENT* globalEventRoot;           // 0x1C
    TICKS time[2];                        // 0x20
    u8 timeIndex;                         // 0x30
    u8 pad_31;                            // 0x31
    u16 speed;                            // 0x32
    u16 loopCnt;                          // 0x34
    u8 loopDisable;                       // 0x36
    u8 pad_37;                            // 0x37
} SEQ_SECTION; // size 0x38

typedef struct SEQ_INSTANCE {
    struct SEQ_INSTANCE* next;            // 0x0
    struct SEQ_INSTANCE* prev;            // 0x4
    u8 state;                             // 0x8
    u8 index;                             // 0x9
    u16 groupID;                          // 0xA
    u32 publicId;                         // 0xC
    PAGE* normtab;                        // 0x10
    u8 normTrans[128];                    // 0x14
    PAGE* drumtab;                        // 0x94
    u8 drumTrans[128];                    // 0x98
    ARR* arrbase;                         // 0x118
    u32 trackMute[2];                     // 0x11C
    TRACK track[64];                      // 0x124
    u8 trackVolGroup[64];                 // 0x324
    CPAT pattern[64];                     // 0x364
    NOTE* noteUsed[2];                    // 0xE64
    NOTE* noteKeyOff;                     // 0xE6C
    PRG_STATE prgState[16];               // 0xE70
    u8 defVGroup;                         // 0xEB0
    u8 pad_EB1[3];                        // 0xEB1
    SND_CROSSFADE syncCrossInfo;          // 0xEB4
    u32* syncSeqIdPtr;                    // 0xEDC
    u8 syncActive;                        // 0xEE0
    u8 defStudio;                         // 0xEE1
    u8 keyOffCheck;                       // 0xEE2
    u8 pad_EE3;                           // 0xEE3
    SEQ_EVENT event[64];                  // 0xEE4
    u8* trackSectionTab;                  // 0x14E4
    SEQ_SECTION section[16];              // 0x14E8
} SEQ_INSTANCE; // size 0x1868

#define SND_SEQ_ERROR_ID 0xFFFFFFFFU
#define SND_SEQ_CROSSFADE_ID 0x80000000U
#define SND_CROSSFADE_SYNC 4
#define SND_CROSSFADE_PAUSENEW 8
#define SND_CROSSFADE_TRACKMUTE 16
#define SND_CROSSFADE_SPEED 32
#define SND_CROSSFADE_MUTE 64
#define SND_CROSSFADE_MUTENEW 128
#define SND_SEQVOL_CONTINUE 0
#define SND_SEQVOL_STOP 1
#define SND_SEQVOL_PAUSE 2
#define SND_SEQVOL_MUTE 3
#define SND_SEQVOL_MODEMASK 0xF

typedef struct {
    u8 program;
    u8 volume;
    u8 panning;
    u8 reverb;
    u8 chorus;
} MIDI_CHANNEL_SETUP;

typedef struct {
    u16 songId;
    u16 reserved;
    MIDI_CHANNEL_SETUP channel[16];
} MIDISETUP;

typedef struct {
    u8 track;
    u8 volGroup;
} SND_SEQVOLDEF;

typedef struct {
    u32 flags;
    u32 trackMute[2];
    u16 speed;
    struct {
        u16 time;
        u8 target;
    } volume;
    u8 numSeqVolDef;
    SND_SEQVOLDEF* seqVolDef;
    u8 numFaded;
    u8* faded;
} SND_PLAYPARA;

#define SND_PLAYPARA_TRACKMUTE 1
#define SND_PLAYPARA_SPEED 2
#define SND_PLAYPARA_VOLUME 4
#define SND_PLAYPARA_SEQVOLDEF 8
#define SND_PLAYPARA_PAUSE 0x10

#define SND_CROSSFADE_STOP 0
#define SND_CROSSFADE_PAUSE 1
#define SND_CROSSFADE_CONTINUE 2

typedef struct {
    u32 headerLen;
    u32 pitchBend;
    u32 modulation;
    u32 noteData;
} SEQ_PATTERN;

/* Zero-initialized storage belongs to this sequencer. The early helper
 * definitions retain the upstream first-reference order of these arrays. */
static NOTE seqNote[256];
SEQ_INSTANCE lbl_804285D0[8];        /* seqInstance */
u16 lbl_80434910[8][16];             /* seqMIDIPriority */

static u32 seq_next_id = 0;
static u8 curFadeOutState = 0;
static u32 curSeqId = 0;
static NOTE* noteFree = NULL;
static SEQ_INSTANCE* cseq = NULL;
SEQ_INSTANCE* lbl_8047AF0C = NULL;   /* seqFreeRoot */
SEQ_INSTANCE* lbl_8047AF10 = NULL;   /* seqPausedRoot */
SEQ_INSTANCE* lbl_8047AF14 = NULL;   /* seqActiveRoot */

extern void synthSetBpm(u32 bpm, u8 seqId, u8 secIndex);
extern f64 fmod(f64 a, f64 b);
extern f64 floor(f64 x);
extern u32 synthSendKeyOff(u32 id);
extern u32 synthIsFadeOutActive(u8 volGroup);
extern u32 sndFXCheck(u32 id);
extern void voiceKillSound(u32 id);
extern void synthVolume(u8 volume, u16 time, u8 volGroup, u8 mode, u32 pubId);
extern u8 lbl_80435464[64];          /* synthTrackVolume */
extern void synthSetMusicVolumeType(u8 volumeGroup, u8 type);
extern void inpSetMidiCtrl(u8 ctrl, u8 midi, u8 midiSet, u8 value);
extern void inpSetMidiCtrl14(u8 ctrl, u8 midi, u8 midiSet, u16 value);
extern void inpResetMidiCtrl(u8 midi, u8 midiSet, u32 coldReset);
extern void inpResetChannelDefaults(u8 midi, u8 midiSet);
extern u32 synthStartSound(u16 id, u8 priority, u8 maxVoices, u8 key,
                          u8 volume, u8 panning, u8 midi, u8 midiSet,
                          u8 section, u16 step, u16 trackId, u8 volumeGroup,
                          s16 priorityOffset, u8 studio, u32 itd);
extern u8 lbl_804356A4[16];          /* synthITDDefault: { music, sfx } */
extern void sndSeqVolume(u8 volume, u16 time, u32 seqId, u8 mode);
extern void sndSeqMute(u32 seqId, u32 mask1, u32 mask2);
extern void sndSeqSpeed(u32 seqId, u16 speed);
extern void sndSeqContinue(u32 seqId);
extern u32 seqPlaySong(u16 sgid, u16 sid, void* arrfile, SND_PLAYPARA* para,
                       u32 irqCall, u8 studio);
extern u32 sndSeqPlayEx(u16 sgid, u16 sid, void* arrfile, SND_PLAYPARA* para,
                       u8 studio);

static void StartPause(SEQ_INSTANCE* si);
static void InitTrackEvents(void);







static inline void DoPrgChange(SEQ_INSTANCE* seq, u8 program, u8 midi)
{
    lbl_80434910[curSeqId][midi] = 0xFFFF;
    if (midi != 9) {
        program = seq->normTrans[program];
        if (program == 0xFF) {
            return;
        }
        seq->prgState[midi].macId = seq->normtab[program].macro;
        seq->prgState[midi].priority = seq->normtab[program].prio;
        seq->prgState[midi].maxVoices = seq->normtab[program].maxVoices;
        return;
    }
    program = seq->drumTrans[program];
    if (program == 0xFF) {
        return;
    }
    seq->prgState[midi].macId = seq->drumtab[program].macro;
    seq->prgState[midi].priority = seq->drumtab[program].prio;
    seq->prgState[midi].maxVoices = seq->drumtab[program].maxVoices;
}

static inline void BuildTransTab(u8* table, PAGE* page)
{
    u8 i;

    for (i = 0; i < 128; i++) {
        table[i] = 0xFF;
    }
    for (i = 0; page->index != 0xFF; i++, page++) {
        table[page->index] = i;
    }
}

static inline void KillNotes(SEQ_INSTANCE* seq) {
    NOTE* n;
    u32 i;

    for (i = 0; i < 2; i++) {
        for (n = seq->noteUsed[i]; n != NULL; n = n->next) {
            voiceKillSound(n->id);
        }
    }

    for (n = seq->noteKeyOff; n != NULL; n = n->next) {
        voiceKillSound(n->id);
    }
}

static inline void ResetNotes(SEQ_INSTANCE* seq) {
    NOTE* n;
    u32 i;

    for (i = 0; i < 2; i++) {
        n = seq->noteUsed[i];
        if (n != NULL) {
            for (; n->next != NULL; n = n->next) {
            }

            if (noteFree != NULL) {
                n->next = noteFree;
                noteFree->prev = n;
            }

            noteFree = seq->noteUsed[i];
            seq->noteUsed[i] = NULL;
        }
    }

    n = seq->noteKeyOff;
    if (n != NULL) {
        for (; n->next != NULL; n = n->next) {
        }

        if (noteFree != NULL) {
            n->next = noteFree;
            noteFree->prev = n;
        }

        noteFree = seq->noteKeyOff;
        seq->noteKeyOff = NULL;
    }
}



















static SEQ_EVENT* GenerateNextTrackEvent(u8 trackId) {
    TRACK* track;
    CPAT* pattern;
    SEQ_EVENT* ev;
    u32 patternTime;
    u32 pitchTime;
    u32 modTime;

    track = &cseq->track[trackId];
    pattern = &cseq->pattern[trackId];

    if (track->addr != NULL) {
        ev = &cseq->event[trackId];
        ev->trackId = trackId;
        ev->info.pattern.base = pattern;

        if (pattern->addr == NULL) {
        null_pattern_addr:
            if (track->addr->pattern == 0xffff) {
                track->addr = NULL;
                return NULL;
            }

            if (track->addr->pattern == 0xfffe) {
                if (cseq->trackSectionTab == NULL) {
                    if (cseq->section[0].loopDisable) {
                        track->addr = NULL;
                        return NULL;
                    }
                } else if (cseq->section[cseq->trackSectionTab[trackId]].loopDisable) {
                    track->addr = NULL;
                    return NULL;
                }

                ev->type = 3;
                ev->time = track->addr->time;
                track->addr = &track->base[*((u16*)&track->addr->transpose)];
                return ev;
            }

            ev->type = 4;
            ev->time = track->addr->time;
            ev->info.trackAddr = track->addr;
            ++track->addr;
            return ev;
        }

        pitchTime = pattern->pitchBend.nextTime;
        modTime = pattern->modulation.nextTime;

    loop:
        patternTime = pattern->addr->time + pattern->lTime;
        if (patternTime >= pitchTime) {
            goto use_pitch_time;
        }
        if (patternTime >= modTime) {
            goto use_mod_time;
        }
        if (pattern->addr->key == 0xff && pattern->addr->velocity == 0xff) {
            pattern->addr = NULL;
            goto null_pattern_addr;
        }

        ev->info.trackAddr = (TENTRY*)pattern->addr;
        pattern->lTime = patternTime;

        if ((pattern->addr->key & 0x80) != 0) {
            pattern->addr = (NOTE_DATA*)((u8*)pattern->addr + 4);
            goto use_pattern_time;
        }
        if ((pattern->addr->key | pattern->addr->velocity) == 0) {
            pattern->addr = (NOTE_DATA*)((u8*)pattern->addr + 4);
            goto loop;
        }
        ++pattern->addr;

    use_pattern_time:
        ev->type = 0;
        ev->time = patternTime + pattern->baseTime;
        goto end;

    use_pitch_time:
        if (pitchTime < modTime) {
            ev->time = pitchTime + pattern->baseTime;
            ev->type = 2;
            goto end;
        }

    use_mod_time:
        ev->time = modTime + pattern->baseTime;
        ev->type = 1;

    end:
        return ev;
    }

    return NULL;
}

static inline NOTE* AllocateNote(u32 endTime, u8 section)
{
    NOTE* n;
    NOTE* nl;
    NOTE* last;

    n = noteFree;
    if (n != NULL) {
        if ((noteFree = n->next) != NULL) {
            noteFree->prev = NULL;
        }
        n->endTime = endTime;
        n->section = section;
        n->timeIndex = cseq->section[section].timeIndex;
        last = NULL;
        for (nl = cseq->noteUsed[n->timeIndex]; nl != NULL;
             last = nl, nl = nl->next)
        {
            if (nl->endTime > n->endTime) {
                n->next = nl;
                n->prev = last;
                if (last != NULL) {
                    last->next = n;
                } else {
                    cseq->noteUsed[n->timeIndex] = n;
                }
                nl->prev = n;
                return n;
            }
        }
        n->prev = last;
        if (last != NULL) {
            last->next = n;
        } else {
            cseq->noteUsed[n->timeIndex] = n;
        }
        n->next = NULL;
    }
    return n;
}

static inline void FreeNote(NOTE* n)
{
    if (n->next != NULL) {
        n->next->prev = n->prev;
    }
    if (n->prev != NULL) {
        n->prev->next = n->next;
    } else {
        cseq->noteUsed[n->timeIndex] = n->next;
    }
    if ((n->next = noteFree) != NULL) {
        noteFree->prev = n;
    }
    n->prev = NULL;
    noteFree = n;
}

static inline void KeyOffNotes(void)
{
    NOTE* note;
    NOTE* next;
    u32 i;

    for (i = 0; i < 2; i++) {
        note = cseq->noteUsed[i];
        while (note != NULL) {
            next = note->next;
            synthSendKeyOff(note->id);
            if ((cseq->noteUsed[i] = note->next) != NULL) {
                cseq->noteUsed[i]->prev = NULL;
            }
            if ((note->next = cseq->noteKeyOff) != NULL) {
                cseq->noteKeyOff->prev = note;
            }
            cseq->noteKeyOff = note;
            note = next;
        }
    }
}

static inline u8* GetStreamValue(u8* stream, u16* deltaTime, s16* deltaData)
{
    u8 b1;
    u8 b2;
    s16 value;

    b1 = stream[0];
    b2 = stream[1];
    if (b1 == 0x80 && b2 == 0) {
        return NULL;
    }
    if ((b1 & 0x80) != 0) {
        *deltaTime = (((u16)b1 & 0x7F) << 8) | b2;
        stream += 2;
    } else {
        *deltaTime = b1;
        stream++;
    }
    b1 = stream[0];
    b2 = stream[1];
    if ((b1 & 0x80) != 0) {
        value = (((u16)b1 & 0x7F) << 8) | b2;
        value |= (value & 0x4000) << 1;
        *deltaData = value;
        stream += 2;
    } else {
        b1 |= (b1 & 0x40) << 1;
        *deltaData = (s8)b1;
        stream++;
    }
    return stream;
}

static inline void InitStream(SEQ_STREAM* stream, u32 offset)
{
    u16 delta;

    if (offset != 0) {
        if ((stream->nextAddr =
                 GetStreamValue(ARR_GET(cseq->arrbase, offset), &delta,
                                &stream->nextDelta)) != NULL) {
            stream->nextTime = delta;
        } else {
            stream->nextTime = 0x7FFFFFFF;
        }
    } else {
        stream->nextTime = 0x7FFFFFFF;
    }
}

static inline u16 HandleStream(SEQ_STREAM* stream)
{
    u16 delta;

    stream->value += stream->nextDelta;
    if (stream->nextAddr != NULL) {
        if ((stream->nextAddr = GetStreamValue(stream->nextAddr, &delta,
                                               &stream->nextDelta)) != NULL) {
            stream->nextTime += delta;
        } else {
            stream->nextTime = 0x7FFFFFFF;
        }
    } else {
        stream->nextTime = 0x7FFFFFFF;
    }
    return stream->value;
}





























static void InitPublicIds(void) { seq_next_id = 0; }


