extern void *gEventTimer;

void func_8002456C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)(*(char **)((char *)gEventTimer + 0x88) + 8);
    temp_v0 += arg0 << 5;
    *(s32 *)((char *)gEventTimer + 0x90) = 0x30;
    *(s32 *)((char *)gEventTimer + 0x94) = temp_v0;
    *(s16 *)((char *)gEventTimer + 0x98) = 0x100;
    *(s16 *)((char *)gEventTimer + 0x9A) = 0x1F;
    *(s16 *)((char *)gEventTimer + 0x9C) = 0;
    *(s16 *)((char *)gEventTimer + 0x9E) = 0;
    *(s32 *)((char *)gEventTimer + 0xA0) = temp_v0;
    *(s32 *)((char *)gEventTimer + 0xA4) = -1;
}
