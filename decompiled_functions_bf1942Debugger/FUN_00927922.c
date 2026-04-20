/*
 * Program: BF1942_r.exe
 * Function: FUN_00927922
 * Entry: 00927922
 * Naming: address-based
 */


void FUN_00927922(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *extraout_ECX;
  float fVar3;
  
  fVar1 = param_2[1] * param_2[1] + *param_2 * *param_2;
  iVar2 = FUN_009242e0(fVar1,0x3f800000);
  if (iVar2 == 0) {
    if (fVar1 <= 1.1754944e-38) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      return;
    }
    fVar3 = (1.0 / SQRT(fVar1)) * extraout_ECX[1];
    *param_1 = (1.0 / SQRT(fVar1)) * *extraout_ECX;
  }
  else {
    if (param_1 == extraout_ECX) {
      return;
    }
    *param_1 = *extraout_ECX;
    fVar3 = extraout_ECX[1];
  }
  param_1[1] = fVar3;
  return;
}


