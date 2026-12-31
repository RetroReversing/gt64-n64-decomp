#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern u16 gEventTimerPadIndex;
extern s32 gControllerPakFileInfo;
extern s32 hudOptionFlags;
extern char eventTimerMsgQueue[];
extern u16 padButtonsPressed[];
void eventTimerDrawResultList(s16);
void queueDrawRecord(s32, s32, s32, u16, s16);
M2C_UNK osSendMesg(s8 *, u8 *, M2C_UNK);            /* extern */
extern M2C_UNK gEventMenuLabelTextA;
extern M2C_UNK D_800941C8;
void updateEventMenuSelection(void);
void updateEventResultDisplay(void);

/* Per-frame event menu: draws the two menu labels (highlighted while the option is active), then moves to the menu selection state on the start button or sends the confirm message on A. */ void func_800071C8(void) {
    s32 highlightFlag;
    s32 buttons;
    u8 *menuState;

    menuState = gEventTimer;
    menuState += 0x120;
    eventTimerDrawResultList((s16)(-1 - M2C_FIELD(menuState, s16 *, 0x26)));
    if (hudOptionFlags & 2) {
        highlightFlag = 0;
    } else {
        highlightFlag = 1;
    }
    queueDrawRecord(*(M2C_UNK *)((s8 *)&gEventMenuLabelTextA + (gTextLanguage * 8)), 0x58, 0xCC, 0, highlightFlag);
    queueDrawRecord(*(M2C_UNK *)((s8 *)&D_800941C8 + (gTextLanguage * 8)), 0x58, 0xD6, 0, 0);
    buttons = padButtonsPressed[gEventTimerPadIndex];
    if (buttons & 0x8000) {
        *(void (**)(void))gEventTimer = updateEventMenuSelection;
        return;
    }
    if (buttons & 0x4000) {
        int menuOffset;
        menuOffset = M2C_FIELD(menuState, s16 *, 0x26) << 5;
        M2C_FIELD(menuState, M2C_UNK **, 0x20) = (void *) (menuOffset + (s8 *)&gControllerPakFileInfo);
        M2C_FIELD(menuState, s16 *, 0) = 0xC;
        osSendMesg((s8 *)eventTimerMsgQueue, menuState, 1);
        *(void (**)(void))gEventTimer = updateEventResultDisplay;
    }
}

