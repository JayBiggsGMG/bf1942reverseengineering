/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb807
 * Entry: 008eb807
 * Naming: address-based
 */


void FUN_008eb807(float *param_1)

{
  float fVar1;
  int in_ECX;
  float *extraout_EDX;
  float10 fVar2;
  
  fVar1 = param_1[3];
  *param_1 = *(float *)(in_ECX + 0x30) + *param_1;
  fVar2 = (float10)FUN_008eb09e(param_1 + 2);
  *extraout_EDX = (float)fVar2;
  extraout_EDX[1] = fVar1;
  return;
}


