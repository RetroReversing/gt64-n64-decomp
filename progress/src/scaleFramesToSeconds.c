/* Multiplies value by factor and by 60, the NTSC frame rate, to turn a per-frame amount into a per-second one. */
f64 scaleFramesToSeconds(f64 factor, f64 value) {
    return value * factor * 60.0;
}
