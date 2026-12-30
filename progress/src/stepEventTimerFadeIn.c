/* fitted from the matched look-alike tickEventTimerLabelFadeIn (78% similar) by autopilot */
/* adapted from similar verified C in tickEventTimerFadeIn (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void func_8002243C(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

void stepEventTimerFadeIn(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 16;
    if (var_v0 >= 0xFF) {

        *((void (**)(void))gEventTimer) = func_8002243C;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
