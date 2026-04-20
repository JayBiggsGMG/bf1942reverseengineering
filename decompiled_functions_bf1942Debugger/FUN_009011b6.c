/*
 * Program: BF1942_r.exe
 * Function: FUN_009011b6
 * Entry: 009011b6
 * Naming: address-based
 */


void FUN_009011b6(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = 1.0 - param_2;
  *param_1 = param_2 * param_3 + fVar1 * *in_ECX;
  param_1[1] = param_2 * param_4 + fVar1 * in_ECX[1];
  param_1[2] = param_2 * param_5 + fVar1 * in_ECX[2];
  param_1[3] = param_2 * param_6 + fVar1 * in_ECX[3];
  return;
}


