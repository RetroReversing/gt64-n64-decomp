typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry gGfxSegDescs[16];

/* Clears all 16 graphics segment descriptors: key becomes -1 (unused) and value becomes 0. */ void resetGfxSegDescs(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        gGfxSegDescs[i].key = -1;
        gGfxSegDescs[i].value = 0;
    }
}
