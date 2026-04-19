// Function: FUN_0057fa90
// Address: 0057fa90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0057fa90(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  if (fVar1 == _DAT_008c41ac) {
    return (float10)_DAT_008c41ac;
  }
  fVar2 = _DAT_008c53c8 / fVar1;
  fVar2 = *param_1 * fVar2 * *param_2 +
          fVar2 * param_1[1] * param_2[1] + param_1[2] * fVar2 * param_2[2];
  if (fVar2 != _DAT_008c41ac) {
    if (fVar2 <= _DAT_008c53c8) {
      param_2 = (float *)fVar2;
      if (fVar2 < _DAT_008c41e8) {
        param_2 = (float *)0xbf800000;
      }
    }
    else {
      param_2 = (float *)0x3f800000;
    }
    fVar3 = (float10)FUN_00487d00(param_2);
    fVar3 = fVar3 * (float10)_DAT_009a2130;
    if (ABS(fVar3) < (float10)_DAT_008feb50) {
      if (fVar3 < (float10)_DAT_008c41ac) {
        fVar3 = ((float10)_DAT_008feb48 + fVar3) * fVar3 * (float10)_DAT_008feb40;
      }
      else {
        fVar3 = ((float10)_DAT_008feb48 - fVar3) * fVar3 * (float10)_DAT_008feb40;
      }
      goto LAB_0057fbbf;
    }
  }
  fVar3 = (float10)_DAT_008c41ac;
LAB_0057fbbf:
  return ((float10)fVar2 * (float10)_DAT_008feb38 + fVar3 * (float10)_DAT_008d1e28) * (float10)fVar1
         * (float10)fVar1 * (float10)param_3 * (float10)_DAT_008feb30;
}


