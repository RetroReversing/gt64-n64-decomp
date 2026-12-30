extern void setEventTimerLabelDraw(void);
extern void **gEventTimer;

/* Points the event timer's update callback at the label draw routine (func_801BEC18). */ void armEventTimerLabelDraw(void) {
    *gEventTimer = &setEventTimerLabelDraw;
}
