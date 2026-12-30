extern void setupEventTimerLabelPlain(void);

/* Starts the plain (non-ranked) event timer label; forwards to setupEventTimerLabelPlain. */ void startEventTimerPlainLabel(void) {
    setupEventTimerLabelPlain();
}
