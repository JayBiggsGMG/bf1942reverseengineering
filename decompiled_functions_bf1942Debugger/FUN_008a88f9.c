/*
 * Program: BF1942_r.exe
 * Function: FUN_008a88f9
 * Entry: 008a88f9
 * Naming: address-based
 */


void FUN_008a88f9(float *param_1)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_EDX = (*in_ECX + *param_1) * 0.5;
  in_EDX[1] = (in_ECX[1] + param_1[1]) * 0.5;
  return;
}


