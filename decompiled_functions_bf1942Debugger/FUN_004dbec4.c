/*
 * Program: BF1942_r.exe
 * Function: FUN_004dbec4
 * Entry: 004dbec4
 * Naming: address-based
 */


void FUN_004dbec4(float param_1)

{
  float *in_ECX;
  
  param_1 = 1.0 / param_1;
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = param_1 * in_ECX[1];
  in_ECX[2] = param_1 * in_ECX[2];
  return;
}


