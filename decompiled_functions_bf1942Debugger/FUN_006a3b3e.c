/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3b3e
 * Entry: 006a3b3e
 * Naming: address-based
 */


void FUN_006a3b3e(float *param_1)

{
  float *in_ECX;
  float *in_EDX;
  
  *param_1 = *in_ECX * *in_EDX + in_ECX[4] * in_EDX[1] + in_ECX[8] * in_EDX[2];
  param_1[1] = in_ECX[5] * in_EDX[1] + in_ECX[1] * *in_EDX + in_ECX[9] * in_EDX[2];
  return;
}


