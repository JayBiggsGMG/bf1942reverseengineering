/*
 * Program: BF1942_r.exe
 * Function: FUN_0092690c
 * Entry: 0092690c
 * Naming: address-based
 */


void FUN_0092690c(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  *param_1 = 2.0 / param_2;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 2.0 / param_3;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  fVar1 = 1.0 / (param_5 - param_4);
  param_1[10] = fVar1;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = -(fVar1 * param_4);
  param_1[0xf] = 1.0;
  return;
}


