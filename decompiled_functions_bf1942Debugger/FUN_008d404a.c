/*
 * Program: BF1942_r.exe
 * Function: FUN_008d404a
 * Entry: 008d404a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d404a(float *param_1)

{
  float fVar1;
  float fVar2;
  int *in_ECX;
  
  fVar1 = (float)in_ECX[2] * _DAT_00d34b68;
  fVar2 = (float)in_ECX[1] * _DAT_00d34b6c;
  *param_1 = (float)*in_ECX * _DAT_00d34b70;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return;
}


