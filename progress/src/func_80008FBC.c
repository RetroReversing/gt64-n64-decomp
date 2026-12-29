typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry gGfxSegDescs[16];

void func_80008FBC(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        gGfxSegDescs[i].key = -1;
        gGfxSegDescs[i].value = 0;
    }
}
