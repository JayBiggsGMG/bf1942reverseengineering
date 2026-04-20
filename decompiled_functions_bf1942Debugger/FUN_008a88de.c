/*
 * Program: BF1942_r.exe
 * Function: FUN_008a88de
 * Entry: 008a88de
 * Naming: address-based
 */


void FUN_008a88de(float *param_1)

{
  float *in_ECX;
  float *in_EDX;
  
  *param_1 = (*in_EDX - *in_ECX) + *in_EDX;
  param_1[1] = (in_EDX[1] - in_ECX[1]) + in_EDX[1];
  return;
}


