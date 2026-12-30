#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike osPfsInitPak in W.G. 3DHOCKEY98 (100% similar) by autopilot */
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
extern s32 __osPfsSelectBank(OSPfs* pfs);
extern s32 __osContRamRead(OSMesgQueue* queue, s32 channel, u16 address, u8* buffer);
extern s32 __osPfsGetStatus(OSMesgQueue* queue, s32 channel);
extern s32 __osIdCheckSum(u16* words, u16* checksum,
                          u16* invertedChecksum);
extern s32 __osCheckPackId(OSPfs* pfs, OSPackId* id);
extern s32 __osRepairPackId(OSPfs* pfs, OSPackId* badId,
                            OSPackId* newId);
extern s32 osPfsChecker(OSPfs* pfs);
extern void pfsLockMesgQueue(void);
extern s32 __osPfsGetStatus(OSMesgQueue* queue, s32 channel);
extern void pfsUnlockMesgQueue(void);
extern s32 __osPfsSelectBank(OSPfs* pfs);
extern s32 __osCheckPackId(OSPfs* pfs, OSPackId* id);
extern s32 __osContRamRead(OSMesgQueue* queue, s32 channel, u16 address, u8* buffer);
extern s32 osPfsChecker(OSPfs* pfs);
/* Initializes a controller pak on a channel: selects the bank, validates or repairs the pak ID block, and fills in the pfs geometry (inode/dir tables) and label. */ s32 osPfsInitPak(OSMesgQueue* queue, OSPfs* pfs, int channel) {
    int byteIndex;
    s32 result = 0;
    u16 checksum;
    u16 invertedChecksum;
    u8 idBytes[32];
    OSPackId* id;
    OSPackId repairedId;

    pfsLockMesgQueue();
    result = __osPfsGetStatus(queue, channel);
    pfsUnlockMesgQueue();
    if (result != 0) {
        return result;
    }
    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;
    pfs->activebank = 0;
    result = __osPfsSelectBank(pfs);
    if (result != 0) {
        return result;
    }
    __osIdCheckSum((u16*)idBytes, &checksum, &invertedChecksum);
    id = (OSPackId*)idBytes;
    if (id->checksum != checksum ||
        id->inverted_checksum != invertedChecksum) {
        result = __osCheckPackId(pfs, id);
        if (result != 0) {
            return result;
        }
        if (result != 0) {
            return result;
        }
    }
    if ((id->deviceid & 1) == 0) {
        result = __osRepairPackId(pfs, id, &repairedId);
        if (result != 0) {
            return result;
        }
        id = &repairedId;
        if ((id->deviceid & 1) == 0) {
            return 11;
        }
    }
    for (byteIndex = 0; byteIndex < 32; byteIndex++) {
        pfs->id[byteIndex] = ((u8*)id)[byteIndex];
    }
    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->inode_start_page = 1 + 2 + 2 * pfs->banks;
    pfs->dir_size = 2 * 8;
    pfs->inode_table = 1 * 8;
    pfs->minode_table = (1 + pfs->banks) * 8;
    pfs->dir_table = pfs->minode_table + pfs->banks * 8;
    result = __osContRamRead(pfs->queue, pfs->channel, 7, pfs->label);
    if (result != 0) {
        return result;
    }
    result = osPfsChecker(pfs);
    pfs->status |= 1;
    return result;
}

