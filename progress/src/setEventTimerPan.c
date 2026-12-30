void setForceCenterPan(u16);

/* Passes the event timer's pan value on to the audio system's forced-center pan. */
void setEventTimerPan(s16 pan) {
    setForceCenterPan((u16)pan);
}
