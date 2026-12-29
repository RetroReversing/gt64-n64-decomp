#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s32 **gEventTimer;
extern void **D_800E87DC;
extern u16 D_800E87E0;
s32 sprintf(char *, const char *, ...);
extern u8 D_800DB5D8[];
extern void *D_800E85D8;
extern u8 D_800E87D4[];
extern void **D_800E87D8;

void *func_800015C0(s32 arg0, u32 arg1, s32 arg2) {
    u8 *obj;
    u8 *prev;
    u8 *cur;
    s16 *p16;
    s32 *p32;
    u16 i;

    if (D_800E87D8 == D_800E87DC) {
        return NULL;
    }
    obj = *D_800E87D8;
    if ((u32) (++D_800E87D8) > (u32) D_800E87D4) {
        D_800E87D8 = &D_800E85D8;
    }
    prev = D_800DB5D8;
    M2C_FIELD(obj, s32 *, 0) = arg0;
    M2C_FIELD(obj, u32 *, 0x10) = arg1;
    cur = M2C_FIELD(D_800DB5D8, u8 **, 4);
    while (cur != (u8 *)0xFFFF) {
        if (arg1 < (u32) M2C_FIELD(cur, u32 *, 0x10)) {
            break;
        }
        prev = cur;
        cur = M2C_FIELD(cur, u8 **, 4);
    }
    M2C_FIELD(obj, u8 **, 8) = prev;
    M2C_FIELD(obj, u8 **, 4) = cur;
    M2C_FIELD(prev, u8 **, 4) = obj;
    M2C_FIELD(cur, u8 **, 8) = obj;
    M2C_FIELD(obj, s32 *, 0x14) = 0;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    M2C_FIELD(obj, s32 *, 0x1C) = 0;
    M2C_FIELD(obj, s16 *, 0x20) = 0;
    M2C_FIELD(obj, s8 *, 0x118) = 0;
    M2C_FIELD(obj, s8 *, 0x119) = 0;
    sprintf((char *)obj + 0x26, "----");
    if (arg2 != 0) {
        M2C_FIELD(obj, s32 ***, 0xC) = (s32 **) gEventTimer;
    } else {
        M2C_FIELD(obj, s32 ***, 0xC) = NULL;
    }
    p16 = (s16 *)(obj + 0x80);
    for (i = 0; i < 0x4CU; i++) {
        *p16++ = 0;
    }
    p32 = (s32 *)(obj + 0x120);
    for (i = 0; i < 0x20U; i++) {
        *p32++ = 0;
    }
    D_800E87E0 += 1;
    return obj;
}
