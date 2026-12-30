#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 __osAiDeviceBusy(void);
extern u32 osVirtualToPhysical(void* address);

/* Queues the next audio DMA buffer for the AI. Works around the AI DMA bug where a
 * buffer ending at 0x2000 in each 16 KB block must start 0x2000 bytes earlier. */
s32 aiSetNextBuffer(void* buffer, u32 size) {
    static u8 hdwrBugFlag = 0;
    u8* adjusted = buffer;

    if (hdwrBugFlag != 0) {
        adjusted -= 0x2000;
    }

    if ((((u32)buffer + size) & 0x3FFF) == 0x2000) {
        hdwrBugFlag = 1;
    } else {
        hdwrBugFlag = 0;
    }

    if (__osAiDeviceBusy()) {
        return -1;
    }

    *(volatile u32*)0xA4500000 = osVirtualToPhysical(adjusted);
    *(volatile u32*)0xA4500004 = size;
    return 0;
}
