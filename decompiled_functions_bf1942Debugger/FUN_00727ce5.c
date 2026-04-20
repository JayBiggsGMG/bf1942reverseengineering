/*
 * Program: BF1942_r.exe
 * Function: FUN_00727ce5
 * Entry: 00727ce5
 * Naming: address-based
 */


void FUN_00727ce5(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = in_ECX[0x16];
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[0x17];
  fVar4 = in_ECX[2];
  *param_1 = (in_ECX[0x15] + *in_ECX) * 0.5;
  param_1[1] = (fVar1 + fVar2) * 0.5;
  param_1[2] = (fVar3 + fVar4) * 0.5;
  return;
}


