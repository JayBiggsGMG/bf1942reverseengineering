/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042adec
 * Entry: 00407c43
 * Naming: address-based
 */


void thunk_FUN_0042adec(float param_1)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = param_1 * in_ECX[1];
  in_ECX[2] = param_1 * in_ECX[2];
  return;
}


