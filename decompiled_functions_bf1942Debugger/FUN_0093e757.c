/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e757
 * Entry: 0093e757
 * Naming: address-based
 */


void FUN_0093e757(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
  param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
  param_1[3] = (param_3[3] - param_2[3]) * param_4 + param_2[3];
  return;
}


