#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in osVirtualToPhysical in WWF: Attitude (matched), with its names changed by decompdecomp */
/* Converts a kernel (KSEG0/KSEG1) virtual address to its physical address; other addresses go through __osProbeTLB. */ u32 osVirtualToPhysical(void* vaddr) {
    if ((u32)vaddr >= 0x80000000U && (u32)vaddr < 0xA0000000U) {
        return (u32)vaddr & 0x1FFFFFFF;
    }
    if ((u32)vaddr >= 0xA0000000U && (u32)vaddr < 0xC0000000U) {
        return (u32)vaddr & 0x1FFFFFFF;
    }
    return __osProbeTLB(vaddr);
}

