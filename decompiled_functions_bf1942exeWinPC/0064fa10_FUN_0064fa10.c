// Function: FUN_0064fa10
// Address: 0064fa10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0064fa10(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[1] * param_1[1] + *param_1 * *param_1;
  if (_DAT_0091861c <= ABS(fVar1 - _DAT_008c53c8)) {
    if (ABS(fVar1) < _DAT_009c9f10) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      return 0xffffb1df;
    }
    fVar1 = _DAT_008c53c8 / SQRT(fVar1);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
  }
  return 0;
}


