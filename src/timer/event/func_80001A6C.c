#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void dmaRomToRam(u8 *, u8 *, u32);
extern void zeroMemory(void *, s32);
extern void osInvalDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern s8 gRomLoadLockCount;

/* Copies one ROM segment into RAM at ramAddr, invalidating the caches for the target ranges and zeroing an optional clear range. Returns the RAM address after the copied data, or 0 while gRomLoadLockCount is positive. */ u8 *func_80001A6C(void *icacheAddr, s32 icacheSize, void *dcacheAddr, s32 dcacheSize, u8 *romAddr, u32 romSize, void *clearAddr, s32 clearSize, u8 *ramAddr) {
    if (gRomLoadLockCount <= 0) {
        if (icacheSize != 0) {
            osInvalICache(icacheAddr, icacheSize);
        }
        if (dcacheSize != 0) {
            osInvalDCache(dcacheAddr, dcacheSize);
        }
        dmaRomToRam(romAddr, ramAddr, romSize);
        if (clearSize != 0) {
            zeroMemory(clearAddr, clearSize);
        }
        return ramAddr + romSize;
    }
    return 0;
}

