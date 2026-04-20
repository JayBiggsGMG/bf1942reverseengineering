/*
 * Program: BF1942_r.exe
 * Function: FUN_006a412b
 * Entry: 006a412b
 * Naming: address-based
 */


float10 FUN_006a412b(float *param_1,float *param_2)

{
  float *in_EDX;
  float10 fVar1;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_14 = *param_1 - *in_EDX;
  local_10 = param_1[1] - in_EDX[1];
  local_c = param_1[2] - in_EDX[2];
  FUN_006a3b3e(&local_20);
  local_14 = *param_2 - *in_EDX;
  local_10 = param_2[1] - in_EDX[1];
  local_c = param_2[2] - in_EDX[2];
  FUN_006a3b3e(&local_2c);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  fVar1 = (float10)FUN_006038ea(local_1c - local_28,local_20 - local_2c);
  return fVar1 - (float10)1.5707963;
}


