/*
 * Program: BF1942_r.exe
 * Function: FUN_008e91b6
 * Entry: 008e91b6
 * Naming: address-based
 */


void FUN_008e91b6(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 * *in_ECX;
  in_ECX[1] = param_1[1] * in_ECX[1];
  in_ECX[2] = param_1[2] * in_ECX[2];
  in_ECX[3] = param_1[3] * in_ECX[3];
  return;
}


