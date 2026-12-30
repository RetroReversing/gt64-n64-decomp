#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to guMtxIdentF in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
/* Sets a 4x4 float matrix to the identity matrix. */ void guMtxIdentF(void *arg0)
{
  f32 *var_v1;
  s32 var_v0;
  int new_var;
 var_v0 = 0; new_var = 2; var_v1 = arg0; loop: if (var_v0 == 0) { var_v1[0] = 1.0f;
  }
  else
  {
    var_v1[0] = 0.0f;
  }

  if (var_v0 == 1)
  {
    var_v1[1] = 1.0f;
  }
  else
  {
    var_v1[1] = 0.0f;
  }
  if (var_v0 == new_var)
  {
    var_v1[new_var] = 1.0f;
  }
  else
  {
    var_v1[2] = 0.0f;
  }
  if (var_v0 == 3)
  {
    var_v1[3] = 1.0f;
  }
  else
  {
    var_v1[3] = 0.0f;
  }
  var_v0 += 1;
  var_v1 += 4;
  if (var_v0 != 4)
  {
    goto loop;
  }
}

