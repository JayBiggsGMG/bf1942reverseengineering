/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e299
 * Entry: 00406866
 * Naming: address-based
 */


void thunk_FUN_0046e299(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = param_1[1] + in_ECX[1];
  in_ECX[2] = param_1[2] + in_ECX[2];
  return;
}


