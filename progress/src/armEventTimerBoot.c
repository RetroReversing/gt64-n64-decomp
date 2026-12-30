extern void initEventTimerBoot(void);
extern struct RaceEventTimer *gEventTimer;

/* Sets the event timer's per-frame update to initEventTimerBoot, so the boot setup runs on the next tick. */
void armEventTimerBoot(void) {
    gEventTimer->update = initEventTimerBoot;
}
