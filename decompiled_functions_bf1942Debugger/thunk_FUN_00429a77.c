/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00429a77
 * Entry: 0040600a
 * Naming: address-based
 */


void thunk_FUN_00429a77(float *param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1[2] * param_2[8] + param_1[1] * param_2[4] + *param_1 * *param_2;
  in_ECX[4] = param_1[4] * *param_2 + param_1[5] * param_2[4] + param_1[6] * param_2[8];
  in_ECX[8] = param_1[8] * *param_2 + param_1[9] * param_2[4] + param_1[10] * param_2[8];
  in_ECX[1] = param_2[9] * param_1[2] + param_2[1] * *param_1 + param_1[1] * param_2[5];
  in_ECX[5] = param_1[4] * param_2[1] + param_1[5] * param_2[5] + param_1[6] * param_2[9];
  in_ECX[9] = param_1[8] * param_2[1] + param_1[9] * param_2[5] + param_1[10] * param_2[9];
  in_ECX[2] = param_1[2] * param_2[10] + param_1[1] * param_2[6] + *param_1 * param_2[2];
  in_ECX[6] = param_1[4] * param_2[2] + param_1[5] * param_2[6] + param_1[6] * param_2[10];
  in_ECX[10] = param_1[8] * param_2[2] + param_1[9] * param_2[6] + param_1[10] * param_2[10];
  return;
}


