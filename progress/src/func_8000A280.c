extern void *gViewState;
extern void *gDrawListHead;

void func_8000A280(void *arg0_in) {
  void * arg0;
    void *temp_t6;
    void *temp_v1;
  arg0 = arg0_in;
  arg0_in = 0;

    temp_v1 = gDrawListHead;
    gDrawListHead = (unsigned char *) temp_v1 + 0x28;
    *(void **)((u8 *)(gDrawListHead) + 0x10) = *(void **)((u8 *)temp_v1 + 0x10);
    *(void **)((u8 *)temp_v1 + 0x10) = gDrawListHead;
    *(u16 *)((u8 *)gDrawListHead + 0) = *(u16 *)((u8 *)arg0 + 0x24);
    *(u16 *)((u8 *)gDrawListHead + 2) = *(u16 *)((u8 *)arg0 + 0x26);
    *(s32 *)((u8 *)gDrawListHead + 0x14) = *(s32 *)arg0;
    *(f32 *)((u8 *)gDrawListHead + 0x18) = (f32)(*(f64 *)((u8 *)arg0 + 8) - *(f64 *)((u8 *)gViewState + 0xD8));
    *(f32 *)((u8 *)gDrawListHead + 0x1C) = (f32)(*(f64 *)((u8 *)arg0 + 0x10) - *(f64 *)((u8 *)gViewState + 0xE0));
    *(f32 *)((u8 *)gDrawListHead + 0x20) = (f32)(*(f64 *)((u8 *)arg0 + 0x18) - *(f64 *)((u8 *)gViewState + 0xE8));
}
