/*
 * Program: BF1942_r.exe
 * Function: FUN_0042adec
 * Entry: 0042adec
 * Naming: address-based
 */


void FUN_0042adec(float param_1)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = param_1 * in_ECX[1];
  in_ECX[2] = param_1 * in_ECX[2];
  return;
}


