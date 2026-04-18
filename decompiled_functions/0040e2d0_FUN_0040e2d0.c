// Function: FUN_0040e2d0
// Address: 0040e2d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0040e2d0(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (_DAT_008c4f80 <= ABS(fVar1 - _DAT_008c53c8)) {
    if (ABS(fVar1) < _DAT_008c4f80) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      return 0xffffb1df;
    }
    fVar1 = _DAT_008c53c8 / SQRT(fVar1);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
  }
  return 0;
}


