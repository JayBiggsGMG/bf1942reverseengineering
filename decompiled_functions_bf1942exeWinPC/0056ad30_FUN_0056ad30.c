// Function: FUN_0056ad30
// Address: 0056ad30


float * __fastcall FUN_0056ad30(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_1 + 4;
  FUN_0040e2d0();
  pfVar2 = param_1 + 8;
  FUN_0040e2d0();
  *param_1 = param_1[10] * param_1[5] - param_1[9] * param_1[6];
  param_1[1] = param_1[6] * *pfVar2 - param_1[10] * *pfVar1;
  param_1[2] = param_1[9] * *pfVar1 - param_1[5] * *pfVar2;
  *pfVar2 = param_1[6] * param_1[1] - param_1[5] * param_1[2];
  param_1[9] = *pfVar1 * param_1[2] - param_1[6] * *param_1;
  param_1[10] = param_1[5] * *param_1 - *pfVar1 * param_1[1];
  return param_1;
}


