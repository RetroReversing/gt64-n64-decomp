/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern u16 gForceCenterPan;

/* Stores the pan value that forces voices to the centre position (used by the event timer's pan). */ void setForceCenterPan(u16 pan) {
    gForceCenterPan = pan;
}

