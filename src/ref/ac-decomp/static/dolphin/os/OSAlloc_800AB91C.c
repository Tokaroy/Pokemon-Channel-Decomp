/* From https://github.com/acreteam/ac-decomp, src/static/dolphin/os/OSAlloc.c (CC0-1.0, see THIRD_PARTY.md). Names are mapped to this project's symbols. */
/* end of name map */
#include <dolphin.h>
#include <dolphin/base/PPCArch.h>
#include <dolphin/os.h>
#include <macros.h>

#define ALIGNMENT 32

#define InRange(cell, arenaStart, arenaEnd)                                    \
	((u32)arenaStart <= (u32)cell) && ((u32)cell < (u32)arenaEnd)

#define HEADERSIZE 32u
#define MINOBJSIZE 64u

struct Cell {
	struct Cell* prev;
	struct Cell* next;
	long size;
};

struct HeapDesc {
	long size;
	struct Cell* free;
	struct Cell* allocated;
};

volatile int __OSCurrHeap = -1;

static struct HeapDesc* HeapArray;
static int NumHeaps;
static void* ArenaStart;
static void* ArenaEnd;

// functions
static struct Cell* DLAddFront(struct Cell* list, struct Cell* cell);
static struct Cell* DLLookup(struct Cell* list, struct Cell* cell);
static struct Cell* DLExtract(struct Cell* list, struct Cell* cell);
static struct Cell* DLInsert(struct Cell* list, struct Cell* cell);

static struct Cell* DLAddFront(struct Cell* list, struct Cell* cell)
{
	cell->next = list;
	cell->prev = 0;
	if (list) {
		list->prev = cell;
	}
	return cell;
}



static struct Cell* DLExtract(struct Cell* list, struct Cell* cell)
{
	if (cell->next) {
		cell->next->prev = cell->prev;
	}
	if (cell->prev == NULL) {
		return cell->next;
	}
	cell->prev->next = cell->next;
	return list;
}

static struct Cell* DLInsert(struct Cell* list, struct Cell* cell)
{
	struct Cell* prev;
	struct Cell* next;

	for (next = list, prev = NULL; next != 0; prev = next, next = next->next) {
		if (cell <= next) {
			break;
		}
	}

	cell->next = next;
	cell->prev = prev;
	if (next) {
		next->prev = cell;
		if ((u8*)cell + cell->size == (u8*)next) {
			cell->size += next->size;
			next       = next->next;
			cell->next = next;
			if (next) {
				next->prev = cell;
			}
		}
	}
	if (prev) {
		prev->next = cell;
		if ((u8*)prev + prev->size == (u8*)cell) {
			prev->size += cell->size;
			prev->next = next;
			if (next) {
				next->prev = prev;
			}
		}
		return list;
	}
	return cell;
}











// custom macro for OSCheckHeap
#define ASSERTREPORT(line, cond)                                               \
	if (!(cond)) {                                                             \
		OSReport("OSCheckHeap: Failed " #cond " in %d", line);                 \
		return -1;                                                             \
	}






