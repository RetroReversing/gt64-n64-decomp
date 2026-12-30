typedef struct WaitNode {
    struct WaitNode *next;
    struct WaitNode *prev;
    s32 queue_address;
    s16 kind;
    s16 pad0E;
    s32 field10;
    s32 field14;
} WaitNode;

typedef struct OSMesgQueue OSMesgQueue;
typedef void *OSMesg;

extern OSMesgQueue D_800DB2FC;

void *func_8004BF30(void);
void *func_8004BF70(void);
void pushListNodeLocked(WaitNode *, OSMesgQueue *, s16);
void removeListNodeLocked(WaitNode *);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

/* Waits while the display still uses framebuffer (current or pending buffer): each pass
 * blocks for one queue message and counts the pass in a static. */
void waitFramebufferMessages(void *framebuffer, void *notification) {
    static s32 waitCount;
    OSMesg mesg = 0;
    WaitNode waitNode;

    while (func_8004BF30() == framebuffer || func_8004BF70() == framebuffer) {
        if (func_8004BF30() == framebuffer) {
            pushListNodeLocked(&waitNode, &D_800DB2FC, 0);
            osRecvMesg(&D_800DB2FC, &mesg, 1);
            removeListNodeLocked(&waitNode);
        } else {
            pushListNodeLocked(&waitNode, &D_800DB2FC, 0);
            osRecvMesg(&D_800DB2FC, &mesg, 1);
            removeListNodeLocked(&waitNode);
        }
        waitCount++;
    }
}
