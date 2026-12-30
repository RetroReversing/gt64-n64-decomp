#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800857E4 in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010DB44 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80282224 in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012DE4 in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DC44 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F1C4 in LT DUCK DODGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800434C4 in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D2A74 in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028244 in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044D24 in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8032B584 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80126204 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80125534 (matched), with its names changed by decompdecomp */
/* identical to func_80025794 in CONKER BFD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CEEC4 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F914 in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DF964 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DC6D4 in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081614 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800818E4 in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028EF4 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E694 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CF74 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009DC4 in Beetle Adventure Rac (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EB54 in LAMBORGHINI (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078CD4 in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80246C44 in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005C94 in 1080 SNOWBOARDING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK gRumbleMesgQueue;

/* Posts an empty message to the rumble message queue so the rumble thread wakes up. */ void func_80043BD0(void) {
    osSendMesg(&gRumbleMesgQueue, 0, 0);
}

