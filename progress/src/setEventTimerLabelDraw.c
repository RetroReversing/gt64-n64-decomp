extern void (**gEventTimer)(void);
extern void drawEventTimerLabels(void);

/* Points the event timer's draw callback at drawEventTimerLabels. */ void setEventTimerLabelDraw(void) {
    *gEventTimer = &drawEventTimerLabels;
}
