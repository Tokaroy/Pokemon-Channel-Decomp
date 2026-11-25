/* From https://github.com/doldecomp/ttyd, libs/musyx/src/musyx/runtime/hw_aramdma.c (MIT, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include "musyx/assert.h"
#include "musyx/musyx.h"
#include "musyx/platform.h"

typedef struct STREAM_BUFFER {
  // total size: 0x10
  struct STREAM_BUFFER* next; // offset 0x0, size 0x4
  unsigned long aram;         // offset 0x4, size 0x4
  unsigned long length;       // offset 0x8, size 0x4
  unsigned long allocLength;  // offset 0xC, size 0x4
} STREAM_BUFFER;

#if MUSY_TARGET == MUSY_TARGET_DOLPHIN
#include <dolphin/ar.h>
#include <dolphin/arq.h>
#include <dolphin/os.h>

typedef struct ARAMTransferJob {
  // total size: 0x28
  ARQRequest arq;                  // offset 0x0, size 0x20
  void (*callback)(u32); // offset 0x20, size 0x4
  unsigned long user;              // offset 0x24, size 0x4
} ARAMTransferJob;

typedef struct ARAMTransferQueue {
  // total size: 0x284
  ARAMTransferJob queue[16]; // offset 0x0, size 0x280
  vu8 write;                 // offset 0x280, size 0x1
  vu8 valid;                 // offset 0x281, size 0x1
} ARAMTransferQueue;

static u32 aramTop;                                               // size: 0x4
static u32 aramWrite;                                             // size: 0x4
static u32 aramStream;                                            // size: 0x4
static void* (*aramUploadCallback)(u32, u32); // size: 0x4
static u32 aramUploadChunkSize;                                   // size: 0x4

static ARAMTransferQueue aramQueueLo;
static ARAMTransferQueue aramQueueHi;

static STREAM_BUFFER aramStreamBuffers[64];
static STREAM_BUFFER* aramUsedStreamBuffers;
static STREAM_BUFFER* aramFreeStreamBuffers;
static STREAM_BUFFER* aramIdleStreamBuffers;

static void InitStreamBuffers();











void aramExit() {}

unsigned long aramGetZeroBuffer() { return ARGetBaseAddress(); }







static void InitStreamBuffers() {
  unsigned long i; // r31
  aramUsedStreamBuffers = NULL;
  aramFreeStreamBuffers = NULL;
  aramIdleStreamBuffers = aramStreamBuffers;
  for (i = 1; i < 64; ++i) {
    aramStreamBuffers[i - 1].next = &aramStreamBuffers[i];
  }
  aramStreamBuffers[i - 1].next = NULL;
  aramStream = aramTop;
}







#elif MUSY_TARGET == MUSY_TARGET_PC
// typedef struct ARAMTransferJob {
//   // total size: 0x28
//   ARQRequest arq;                  // offset 0x0, size 0x20
//   void (*callback)(unsigned long); // offset 0x20, size 0x4
//   unsigned long user;              // offset 0x24, size 0x4
// } ARAMTransferJob;
//
// typedef struct ARAMTransferQueue {
//   // total size: 0x284
//   ARAMTransferJob queue[16]; // offset 0x0, size 0x280
//   vu8 write;                 // offset 0x280, size 0x1
//   vu8 valid;                 // offset 0x281, size 0x1
// } ARAMTransferQueue;
//
// typedef struct STREAM_BUFFER {
//   // total size: 0x10
//   struct STREAM_BUFFER* next; // offset 0x0, size 0x4
//   unsigned long aram;         // offset 0x4, size 0x4
//   unsigned long length;       // offset 0x8, size 0x4
//   unsigned long allocLength;  // offset 0xC, size 0x4
// } STREAM_BUFFER;
//
// static unsigned long aramTop;                                     // size: 0x4
// static unsigned long aramWrite;                                   // size: 0x4
// static unsigned long aramStream;                                  // size: 0x4
// static void* (*aramUploadCallback)(unsigned long, unsigned long); // size: 0x4
// static unsigned long aramUploadChunkSize;                         // size: 0x4
//
// static ARAMTransferQueue aramQueueLo;
// static ARAMTransferQueue aramQueueHi;

// static STREAM_BUFFER aramStreamBuffers[64];
// static STREAM_BUFFER* aramUsedStreamBuffers;
// static STREAM_BUFFER* aramFreeStreamBuffers;
// static STREAM_BUFFER* aramIdleStreamBuffers;

static void InitStreamBuffers();

static void aramQueueInit() {}

static void aramQueueCallback(unsigned long ptr) {}

void aramUploadData(void* mram, unsigned long aram, unsigned long len, unsigned long highPrio,
                    void (*callback)(unsigned long), unsigned long user) {}

void aramSyncTransferQueue() {}

void aramInit(unsigned long length) {}

void aramExit() {}

unsigned long aramGetZeroBuffer() { return 0; }

void aramSetUploadCallback(void* (*callback)(unsigned long, unsigned long),
                           unsigned long chunckSize) {}

void* aramStoreData(void* src, unsigned long len) {}

void aramRemoveData(void* aram, unsigned long len) {}

static void InitStreamBuffers() {}

unsigned char aramAllocateStreamBuffer(u32 len) { return 0; }

size_t aramGetStreamBufferAddress(u8 id, size_t* len) {
  MUSY_ASSERT_MSG(id != 0xFF, "Stream buffer ID is invalid");
}

void aramFreeStreamBuffer(unsigned char id) {
  STREAM_BUFFER* fSb;    // r30
  STREAM_BUFFER* sb;     // r31
  STREAM_BUFFER* lastSb; // r29
  STREAM_BUFFER* nextSb; // r27
  unsigned long minAddr; // r28

  MUSY_ASSERT_MSG(id != 0xFF, "Stream buffer ID is invalid");
}
#endif