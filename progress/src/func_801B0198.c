#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 eventMenuChoice;
extern void * gEventTimer;
void func_801CB118(void);
void func_801A2824(void);
void handleEventMenuChoice(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK navigateMenuCursor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */
M2C_UNK drawEventMenu();                            /* extern */

void func_801B0198(void) {
    s32 temp_v0;

    navigateMenuCursor(&func_801CB118, 4, 0);
    drawEventMenu();
    temp_v0 = pollEventMenuInput(0);
    if ((temp_v0 > 0) || ((temp_v0 < 0) && (eventMenuChoice == 3))) {
        if (eventMenuChoice == 1) {
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
            eventTimerAdd(&func_801A2824, 0x4FFF, 1);
        }
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &handleEventMenuChoice;
        return;
    }
    if (temp_v0 < 0) {
        eventMenuChoice = 3;
    }
}
