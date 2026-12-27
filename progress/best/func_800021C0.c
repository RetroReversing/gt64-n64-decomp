extern s32 func_80001A6C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_800489BC(void *, s32);
extern s32 D_80066714[];
extern s32 D_80066784[];
extern s32 D_800667A0[];
extern u16 D_80093790;
extern s32 D_800AA3A0[];
extern s32 D_800AA3B0[];

typedef struct { s32 w[28]; } Blk28;
typedef struct { s32 w[7]; } Blk7;
typedef struct { s32 w[12]; } Blk12;

s32 func_800021C0(s32 arg0) {
    s32 temp;
    s32 var_s0;
    Blk28 spA0;
    Blk7 sp84;
    Blk12 sp4C;
    s32 *rec;
    s32 *sp44;

    spA0 = *(Blk28 *)D_80066714;
    sp84 = *(Blk7 *)D_80066784;
    rec = &spA0.w[(arg0 << 2)];
    sp44 = &sp84.w[arg0];
    temp = rec[2];
    temp = func_80001A6C(0, 0, rec[0], rec[1] - rec[0], temp, rec[3] - rec[2], 0, 0, *sp44);
    var_s0 = temp;
    {
      s32 sp48;
      if (sp44 == &sp84.w[0]) {
          sp4C = *(Blk12 *)D_800667A0;
          sp48 = D_80093790 * 4;
          do { func_800489BC(D_800AA3A0, var_s0); } while (0);
          rec = &sp4C.w[sp48];
          var_s0 = func_80001A6C(0, 0, rec[0], rec[1] - rec[0], rec[2], rec[3] - rec[2], 0, 0, var_s0);
          func_800489BC(D_800AA3B0, var_s0);
      }
      return var_s0;
    }
}
