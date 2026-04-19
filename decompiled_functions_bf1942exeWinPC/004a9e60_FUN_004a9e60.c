// Function: FUN_004a9e60
// Address: 004a9e60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall FUN_004a9e60(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  if (fVar3 == _DAT_008c41ac) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return param_1;
  }
  fVar3 = (*param_2 * *param_1 + param_1[2] * param_2[2] + param_1[1] * param_2[1]) / fVar3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = fVar3 * *param_2;
  param_1[1] = fVar3 * fVar1;
  param_1[2] = fVar3 * fVar2;
  return param_1;
}


