#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 *base;
    u8 pad04[4];
    u8 flag8;
    u8 flag9;
    u8 pad0A[2];
    u8 *loop;
    u8 *unk10;
} Sample;

typedef struct {
    u8 pad00[0x10];
    s32 count;
    u32 offsets[1];
} SampleBank;

void *alHeapDBAlloc(void *, s32, void *, s32, s32);
void osWritebackDCacheAll(void);

extern u8 gAudioHeap;
extern Sample **sampleTable;
extern s32 sampleCount;
extern SampleBank *sampleBank;

/* Relocates a sample bank loaded at a new address: rebases each unrelocated sample's
 * wave and loop pointers, then writes the caches back. */
void func_80046F78(SampleBank *bank, s32 waveBase) {
    s32 i;

    sampleBank = bank;
    sampleCount = sampleBank->count;
    sampleTable = alHeapDBAlloc(0, 0, &gAudioHeap, 1, sampleCount * sizeof(Sample *));

    for (i = 0; i < sampleCount; i++) {
        sampleTable[i] = (Sample *)((u8 *)sampleBank + sampleBank->offsets[i]);
        if (sampleTable[i]->flag9 == 0) {
            sampleTable[i]->base += waveBase;
            sampleTable[i]->flag9 = 1;
            if (sampleTable[i]->loop != NULL) {
                sampleTable[i]->loop += (u32)sampleBank;
            }
            if (sampleTable[i]->flag8 == 0) {
                sampleTable[i]->unk10 += (u32)bank;
            }
        }
    }

    osWritebackDCacheAll();
}

