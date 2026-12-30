/* Multiplies two 24.8 fixed-point values: splits each into integer and 8-bit fraction parts and sums the products. */ s32 fixedMul8(s32 a, s32 b) {
    s32 aWhole;
    s32 bWhole;
    s32 aHi;
    s32 bHi;
    s32 aFrac;
    s32 bFrac;
    u32 wholeProduct;
    s32 fracProduct;

    aWhole = a & 0xFFFFFF00;
    bWhole = b & 0xFFFFFF00;
    aHi = (s32)aWhole >> 8;
    aFrac = a & 0xFF;
    bHi = (s32)bWhole >> 8;
    bFrac = b & 0xFF;
    wholeProduct = (((u32) aHi * (u32) bHi) << 8) + (aFrac * bHi);
    fracProduct = ((s32)(aFrac * bFrac) >> 8) + (aHi * bFrac);
    return (s32) ((u32) wholeProduct + (u32) fracProduct);
}
