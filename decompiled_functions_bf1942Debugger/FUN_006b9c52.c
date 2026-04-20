/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9c52
 * Entry: 006b9c52
 * Naming: address-based
 */


void FUN_006b9c52(float *param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = -(*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]);
  return;
}


