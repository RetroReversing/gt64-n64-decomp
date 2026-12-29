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
extern Sample **D_8019C6B0;
extern s32 D_8019C6C4;
extern SampleBank *D_8019C6CC;

void func_80046F78(SampleBank *bank, s32 waveBase) {
    s32 i;

    D_8019C6CC = bank;
    D_8019C6C4 = D_8019C6CC->count;
    D_8019C6B0 = alHeapDBAlloc(0, 0, &gAudioHeap, 1, D_8019C6C4 * sizeof(Sample *));

    for (i = 0; i < D_8019C6C4; i++) {
        D_8019C6B0[i] = (Sample *)((u8 *)D_8019C6CC + D_8019C6CC->offsets[i]);
        if (D_8019C6B0[i]->flag9 == 0) {
            D_8019C6B0[i]->base += waveBase;
            D_8019C6B0[i]->flag9 = 1;
            if (D_8019C6B0[i]->loop != NULL) {
                D_8019C6B0[i]->loop += (u32)D_8019C6CC;
            }
            if (D_8019C6B0[i]->flag8 == 0) {
                D_8019C6B0[i]->unk10 += (u32)bank;
            }
        }
    }

    osWritebackDCacheAll();
}
