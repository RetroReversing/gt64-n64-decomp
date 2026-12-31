/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gTrackNodeTable;

/* Sets the track node pointer used by the event timer. */ void setTrackNodes(s32 nodes) {
    gTrackNodeTable = nodes;
}
