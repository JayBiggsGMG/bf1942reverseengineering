/*
 * Program: BF1942_r.exe
 * Function: FUN_009277b3
 * Entry: 009277b3
 * Naming: address-based
 */


void FUN_009277b3(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_2[1] * 0.7154 + param_2[2] * 0.0721 + *param_2 * 0.2125;
  *param_1 = (*param_2 - fVar1) * param_3 + fVar1;
  param_1[1] = (param_2[1] - fVar1) * param_3 + fVar1;
  param_1[2] = (param_2[2] - fVar1) * param_3 + fVar1;
  param_1[3] = param_2[3];
  return;
}


