/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern char D_80160906[];

void func_80023B4C(void) {
    void *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t6;
    M2C_FIELD(D_800DB5D0, u16 *, 0x22) = (u16) M2C_FIELD(temp_t6, u16 *, 0x22);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = *(unsigned short *) ((char *) (((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22)) * 2) + (char *) (&D_80160906)) + 0x0);
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &(*(s32 *) &D_800DB5D4);
}
