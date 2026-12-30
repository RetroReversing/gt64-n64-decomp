/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void osSpTaskStartGo(s32); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
M2C_UNK waitFramebufferMessages(s32, void *);                 /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK);    /* extern */
M2C_UNK osSpTaskLoad(void *);                       /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
extern M2C_UNK gNodeListHead;
extern M2C_UNK gSpTaskMesgQueue;
extern M2C_UNK gDpTaskMesgQueue;
extern M2C_UNK gFramebufferMesgQueue;
extern M2C_UNK D_800F1320;
extern s32 D_800F1310;
extern s32 D_800F1314;
extern u8 *gRomLoadLockCount;
extern s8 gGfxTaskMesgQueue;

void func_80007C80(void) {
    void *sp44;
    s32 temp_v0;
    s32 var_t2;

    sp44 = NULL;
loop_1:
    do {
        osRecvMesg(&D_800F1320, &gRomLoadLockCount, 1);
        if ((M2C_FIELD(gRomLoadLockCount, s32 *, 0x5C) != 0) || (temp_v0 = M2C_FIELD(gRomLoadLockCount, s32 *, 0x1C), var_t2 = temp_v0 & 0xC0000000, ((temp_v0 & 1) != 0))) {
            waitFramebufferMessages(M2C_FIELD(gRomLoadLockCount, s32 *, 0x20), gRomLoadLockCount + 4);
            if (M2C_FIELD(&gNodeListHead, s32 *, 0x178) != 0) {
                M2C_FIELD(&gNodeListHead, M2C_UNK **, 0x180) = (void *) gRomLoadLockCount;
                M2C_FIELD(&gNodeListHead, M2C_UNK **, 0x180) = NULL;
                osRecvMesg(&gFramebufferMesgQueue, &sp44, 1);
            }
            M2C_FIELD(&gNodeListHead, M2C_UNK **, 0x17C) = (void *) gRomLoadLockCount;
            osSpTaskLoad(gRomLoadLockCount + 0x28);
            osSpTaskStartGo((s32) (gRomLoadLockCount + 0x28));
            osRecvMesg(&gSpTaskMesgQueue, NULL, 1);
            M2C_FIELD(&gNodeListHead, M2C_UNK **, 0x17C) = NULL;
            osRecvMesg(&gDpTaskMesgQueue, NULL, 1);
            var_t2 = M2C_FIELD(gRomLoadLockCount, s32 *, 0x1C) & 0xC0000000;
        }
        if (var_t2 == 0xC0000000) {
            osViSwapBuffer(M2C_FIELD(gRomLoadLockCount, s32 *, 0x20));
            gGfxTaskMesgQueue += 1;
            D_800F1314 = 0;
            D_800F1310 = 0;
        }
    } while (M2C_FIELD(&gNodeListHead, u16 *, 0x184) == 0);
    osViBlack(0);
    M2C_FIELD(&gNodeListHead, u16 *, 0x184) = 0U;
    goto loop_1;
}
