/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042ae15
 * Entry: 0040aeb6
 * Naming: address-based
 */


void thunk_FUN_0042ae15(float *param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = param_2[2] * param_1[1] - param_2[1] * param_1[2];
  in_ECX[1] = *param_2 * param_1[2] - *param_1 * param_2[2];
  in_ECX[2] = *param_1 * param_2[1] - *param_2 * param_1[1];
  return;
}


