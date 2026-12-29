s32 func_80001A24(void *, void *, s32);
extern s32 D_80066514[];
extern s32 D_80066554[];
extern s32 D_80066594[];
extern s32 D_801DB720;
extern s32 D_801DD020;
extern s32 D_801DD820;

s32 func_8000239C(s32 arg0_in) {
  s32 arg0;
    s32 off;
  off = arg0_in * 2;
    arg0_in &= 0xFE;
  arg0 = arg0_in;
  arg0_in = 0;
    func_80001A24((void *) D_80066554[off], &D_801DB720, D_80066554[off + 1] - D_80066554[off]);
    func_80001A24((void *) D_80066594[arg0], &D_801DD020, D_80066594[arg0 + 1] - D_80066594[arg0]);
    return func_80001A24((void *) D_80066514[off], &D_801DD820, D_80066514[off + 1] - D_80066514[off]);
}
