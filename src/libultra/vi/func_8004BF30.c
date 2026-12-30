#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800071E0 in RUSH 2 (matched), with its names changed by decompdecomp */
/* identical to func_800955E0 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_800C28D0 in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to func_800ABEB0 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to func_802664B0 in Banjo-Kazooie (matched), with its names changed by decompdecomp */
/* identical to func_80076EE0 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80076D20 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* identical to func_8002A700 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800A7320 in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to func_8008FFD0 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to func_800598D0 in CHOPPER_ATTACK (matched), with its names changed by decompdecomp */
/* identical to func_8007E640 in LAMBORGHINI (matched), with its names changed by decompdecomp */
/* identical to func_8005C870 in HEXEN (matched), with its names changed by decompdecomp */
typedef struct { u16 state; u16 retraceCount; void *framep; } __OSViContext;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
extern __OSViContext *viNextContext;

/* Returns the framebuffer pointer of the next VI context, read with interrupts disabled. */ void *func_8004BF30(void) {
    register u32 savedInterrupts;
    void *framep;
    savedInterrupts = __osDisableInt();
    framep = viNextContext->framep;
    __osRestoreInt(savedInterrupts);
    return framep;
}

