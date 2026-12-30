/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u64 __ull_div(u64, u64);
u64 __ll_mul(u64, u64);
void func_80007860(s32);
void func_800078F0(s32);
void func_8000BFE8(void);
void initEventTimerList(void);
M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK stopEventMusic();
M2C_UNK resetSfxState();
u64 osGetTime(void);
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);
extern s8 eventTimerPhase;
extern M2C_UNK D_800DB250;
extern M2C_UNK D_800DB254;
extern M2C_UNK D_800DB3C4;
extern M2C_UNK func_80007A3C;
extern M2C_UNK *D_800E8810;
extern u32 D_800E8830;
extern M2C_UNK D_800F1310;
extern u32 hudOptionFlags;
extern u16 D_800F131C;
extern void func_8000261C(void);
extern M2C_UNK func_80007A3C;

void func_800076A4(void) {
    s32 sp5C;
    u32 temp_t9;

    sp5C = 0;
    M2C_FIELD(&D_800DB250, s16 *, 0x174) = 0x63;
    M2C_FIELD(&D_800DB250, s16 *, 0x176) = 0x60;
    M2C_FIELD(&D_800F1310, u32 *, 4) = 0U;
    M2C_FIELD(&D_800F1310, s32 *, 0) = 0;
loop_1:
    do {
loop_2:
        osRecvMesg(&D_800DB254, &sp5C, 1);
        temp_t9 = hudOptionFlags + 1;
        hudOptionFlags = temp_t9;
        D_800E8830 += temp_t9;
        D_800F131C += 0xA6;
        if (sp5C != 0x60) {
            if (sp5C == 0x63) {
                func_80007860((s32) &D_800DB3C4);
            }
        } else {
            stopEventMusic();
            resetSfxState();
            func_8000BFE8();
            eventTimerPhase = 0;
            D_800E8810 = &func_8000261C;
            initEventTimerList();
            eventTimerAdd(&func_80007A3C, 1, 0);
            func_800078F0((s32) &(*(s16 *) &func_80007A3C));
        }
        if (M2C_FIELD(&D_800F1310, s32 *, 0) != 0) {
            goto loop_2;
        }
    } while (M2C_FIELD(&D_800F1310, u32 *, 4) != 0);
    *(u64 *) &D_800F1310 = __ull_div(__ll_mul(osGetTime(), 0x40), 0xBB8);
    goto loop_1;
}


