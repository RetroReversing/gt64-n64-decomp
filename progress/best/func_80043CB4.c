/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef void* OSMesg;
typedef struct OSThreadContext {
    u64 at; u64 v0; u64 v1; u64 a0; u64 a1; u64 a2; u64 a3;
    u64 t0; u64 t1; u64 t2; u64 t3; u64 t4; u64 t5; u64 t6; u64 t7;
    u64 s0; u64 s1; u64 s2; u64 s3; u64 s4; u64 s5; u64 s6; u64 s7;
    u64 t8; u64 t9; u64 gp; u64 sp; u64 s8; u64 ra;
    u64 lo; u64 hi;
    u32 sr; u32 pc; u32 cause; u32 badvaddr; u32 rcp;
    u32 fpcsr;
    f64 fp0; f64 fp2; f64 fp4; f64 fp6; f64 fp8; f64 fp10; f64 fp12; f64 fp14;
    f64 fp16; f64 fp18; f64 fp20; f64 fp22; f64 fp24; f64 fp26; f64 fp28; f64 fp30;
} OSThreadContext;
typedef struct OSThread {
    struct OSThread* next;
    s32 priority;
    struct OSThread** queue;
    struct OSThread* tlnext;
    u16 state;
    u16 flags;
    s32 id;
    s32 fp;
    OSThreadContext context;
} OSThread;
typedef struct OSMesgQueue {
    OSThread* mtqueue;
    OSThread* fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg* messages;
} OSMesgQueue;
typedef struct OSPfs {
    s32 status;
    OSMesgQueue* queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;
typedef struct OSPackId {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} OSPackId;
extern s32 D_8019A0A0[];
extern char D_8019A0B0[];
extern u8 D_8019A2E0[];
extern u8 D_8019A340[];
extern u8 D_8019A390[];
extern u8 D_8019C558[];
extern s32 D_8019C588;
extern s32 D_8019C58C;
s32 func_80043BFC(s32 arg0, s32 arg1);
void osCreateMesgQueue(void *arg0, s32 arg1, s32 arg2);
s32 osMotorInit(s32 arg0, void *arg1, s32 arg2);
s32 osPfsInitPak(OSMesgQueue* queue, OSPfs* pfs, int channel);
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, u8 *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8019A378;
extern M2C_UNK D_8019A3A8;
extern M2C_UNK func_80043990;

void func_80043CB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C;
    OSPfs *temp_s2;
    s32 *temp_s4;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s3;
    u8 *temp_s0;
    void *temp_v1;

    D_8019C58C = arg0;
    D_8019C588 = 0;
    osCreateMesgQueue(D_8019A390, (s32) &D_8019A378, 6);
    osCreateThread(&D_8019A3A8, 0x22, &func_80043990, 0, D_8019C558, arg3);
    osStartThread(&D_8019A3A8);
    var_s3 = 0;
    sp4C = arg1 & 0xFF;
    var_s1 = 0;
    do {
        D_8019A340[var_s3] = 0;
        temp_s0 = D_8019A2E0 + (var_s3 * 0x18);
        temp_s4 = &D_8019A0A0[var_s3];
        *temp_s0 &= 0xFFF0;
        *temp_s4 = 1;
        if (((sp4C >> var_s1) & 1) && (temp_v1 = arg2 + (var_s3 * 4), ((M2C_FIELD(temp_v1, u16 *, 0) & 4) != 0)) && (M2C_FIELD(temp_v1, u8 *, 2) & 1) && ((temp_s2 = (var_s3 * 0x68) + D_8019A0B0, temp_v0 = osPfsInitPak((OSMesgQueue *) arg0, temp_s2, var_s1), *temp_s4 = temp_v0, (temp_v0 == 0xA)) || (temp_v0 == 0xB)) && (osMotorInit(arg0, temp_s2, var_s1) == 0)) {
            *temp_s4 = 1;
            *temp_s0 = (*temp_s0 & 0xFF0F) | 0x10;
            func_80043BFC(0, var_s1);
        } else {
            *temp_s0 &= 0xFF0F;
        }
        var_s1 = (var_s3 + 1) & 0xFF;
        var_s3 = var_s1;
    } while (var_s1 < 4);
}
