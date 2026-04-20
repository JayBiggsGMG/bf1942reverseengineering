/*
 * Program: BF1942_r.exe
 * Function: FUN_0092780b
 * Entry: 0092780b
 * Naming: address-based
 */


void FUN_0092780b(float *param_1,float *param_2,float param_3)

{
  *param_1 = (*param_2 - 0.5) * param_3 + 0.5;
  param_1[1] = (param_2[1] - 0.5) * param_3 + 0.5;
  param_1[2] = (param_2[2] - 0.5) * param_3 + 0.5;
  param_1[3] = param_2[3];
  return;
}


