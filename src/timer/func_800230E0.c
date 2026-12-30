#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 gSplitHistory[];
void queueTextDraw(const char *, s32, s32, u16, s16);
void formatRaceTime(s32, s32);
void func_80042480(s32, s32, s32);
int sprintf(char *, const char *, ...);

typedef struct {
    s16 idx;
    s16 pad2;
    s32 timer;
    char timeStr[0x10];
    char label[0x8];
} Slot;

/* Advances two split-time message slots through the race log, formats each time, and draws the active slots until their timers run out. */ void func_800230E0(void) {
    Slot *slots;
    s8 tag;
    s32 idx;
    s32 timeValue;

    slots = (Slot *)(D_800DB5D0 + 0x120);
    idx = slots[0].idx;
    if (slots[0].timer <= 0) {
        tag = *(s8 *)(gSplitHistory + idx * 4);
        if (tag < 0) {
            if (tag >= -7) {
                timeValue = *(s32 *)(gSplitHistory + idx * 4) & 0xFFFFFF;
                if (timeValue != 0) {
                    formatRaceTime(timeValue, (s32)slots[0].timeStr);
                } else {
                    sprintf(slots[0].timeStr, " 0'00\"000");
                }
                sprintf(slots[0].label, "%d<-:", -tag);
                slots[0].timer = 0xC350;
                func_80042480(4, 0x1F, 0x80);
            }
            slots[0].idx++;
        }
    }
    idx = slots[1].idx;
    if (slots[1].timer <= 0) {
        tag = *(s8 *)(gSplitHistory + idx * 4 + 0x120);
        if (tag < 0 || tag == 8) {
            if (tag < 0) {
                timeValue = *(s32 *)(gSplitHistory + idx * 4 + 0x120) & 0xFFFFFF;
                if (timeValue != 0) {
                    formatRaceTime(timeValue, (s32)slots[1].timeStr);
                } else {
                    sprintf(slots[1].timeStr, " 0'00\"000");
                }
                sprintf(slots[1].label, "->%d:", -tag);
                slots[1].timer = 0xC350;
                func_80042480(4, 0x1F, 0x80);
            }
            slots[1].idx++;
        }
    }
    if (slots[0].timer > 0) {
        queueTextDraw(slots[0].label, 0x20, 0x48, 0, 4);
        queueTextDraw(slots[0].timeStr, 0x40, 0x48, 0, 4);
        slots[0].timer -= 0x14D;
    }
    if (slots[1].timer > 0) {
        queueTextDraw(slots[1].label, 0x20, 0x50, 0, 6);
        queueTextDraw(slots[1].timeStr, 0x40, 0x50, 0, 6);
        slots[1].timer -= 0x14D;
    }
}

