#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to osPfsReadWriteFile in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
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
} PfsT;
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} InodeUnitT;
typedef struct { InodeUnitT inode_page[128]; } InodeT;
typedef struct {
    u32 game_code;
    u16 company_code;
    InodeUnitT start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} DirT;
s32 __osCheckId(PfsT *);
s32 __osPfsSelectBank(PfsT *);
s32 __osContRamRead(void *, s32, u16, u8 *);
s32 __osContRamWrite(void *, s32, u16, u8 *, s32);
s32 __osPfsGetNextPage(PfsT *, u8 *, InodeT *, InodeUnitT *);

#define ERRCK(fn) ret = fn; if (ret != 0) return ret;
#define CHECK_IPAGE(p, pfs) (((p).ipage >= (pfs).inode_start_page) && ((p).inode_t.bank < (pfs).banks) && ((p).inode_t.page >= 0x01) && ((p).inode_t.page < 0x80))

/* Reads (flag 0) or writes (flag 1) a file's data blocks through its directory entry; marks the file as used on first write. */ s32 osPfsReadWriteFile(PfsT *pfs, s32 file_no, u8 flag, int offset, int size_in_bytes, u8 *data_buffer) {
    s32 ret;
    DirT dir;
    InodeT inode;
    InodeUnitT cur_page;
    int cur_block;
    int siz_block;
    u8 *buffer;
    u8 bank;
    u16 blockno;

    if ((file_no >= pfs->dir_size) || (file_no < 0)) {
        return 5;
    }
    if ((size_in_bytes <= 0) || ((size_in_bytes % 32) != 0)) {
        return 5;
    }
    if ((offset < 0) || ((offset % 32) != 0)) {
        return 5;
    }
    if (!(pfs->status & 1)) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ERRCK(__osPfsSelectBank(pfs));
    }
    ERRCK(__osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir));
    if (!CHECK_IPAGE(dir.start_page, *pfs)) {
        if (dir.start_page.ipage == 1) {
            return 5;
        }
        return 3;
    }
    if ((flag == 0) && !(dir.status & 2)) {
        return 6;
    }
    bank = 0xFF;
    cur_block = offset / 32;
    cur_page = dir.start_page;
    while (cur_block >= 8) {
        ERRCK(__osPfsGetNextPage(pfs, &bank, &inode, &cur_page));
        cur_block -= 8;
    }
    siz_block = size_in_bytes / 32;
    buffer = data_buffer;
    while (siz_block > 0) {
        if (cur_block == 8) {
            ERRCK(__osPfsGetNextPage(pfs, &bank, &inode, &cur_page));
            cur_block = 0;
        }
        if (pfs->activebank != cur_page.inode_t.bank) {
            pfs->activebank = cur_page.inode_t.bank;
            ERRCK(__osPfsSelectBank(pfs));
        }
        blockno = cur_page.inode_t.page * 8 + cur_block;
        if (flag == 0) {
            ret = __osContRamRead(pfs->queue, pfs->channel, blockno, buffer);
        } else {
            ret = __osContRamWrite(pfs->queue, pfs->channel, blockno, buffer, 0);
        }
        if (ret != 0) {
            return ret;
        }
        buffer += 32;
        cur_block++;
        siz_block--;
    }
    if ((flag == 1) && !(dir.status & 2)) {
        dir.status |= 2;
        pfs->activebank = 0;
        ERRCK(__osPfsSelectBank(pfs));
        ERRCK(__osContRamWrite(pfs->queue, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir, 0));
    }
    return 0;
}

