/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe41e
 * Entry: 008fe41e
 * Naming: address-based
 */


void FUN_008fe41e(float *param_1)

{
  float fVar1;
  int in_ECX;
  float *extraout_EDX;
  float10 fVar2;
  
  fVar1 = param_1[3];
  *param_1 = *(float *)(in_ECX + 0xc) + *param_1;
  fVar2 = (float10)FUN_008fe0e4(param_1 + 2);
  *extraout_EDX = (float)fVar2;
  extraout_EDX[1] = fVar1;
  return;
}


