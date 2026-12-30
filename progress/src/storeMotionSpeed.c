f64 calcMotionSpeed(f64, s32, s32);

/**
 * Stores a computed motion speed.
 */
void storeMotionSpeed(f64 *speedOut, f64 *speedIn, s32 motionIndex, s32 motionScale, s32 limit) {
    *speedOut = calcMotionSpeed(*speedIn, motionIndex, motionScale);
}
