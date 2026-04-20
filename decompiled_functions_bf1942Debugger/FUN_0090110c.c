/*
 * Program: BF1942_r.exe
 * Function: FUN_0090110c
 * Entry: 0090110c
 * Naming: address-based
 */


void FUN_0090110c(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = param_1[1] + in_ECX[1];
  in_ECX[2] = param_1[2] + in_ECX[2];
  return;
}


