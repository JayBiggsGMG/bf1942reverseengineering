// Function: FUN_004fae10
// Address: 004fae10


void __thiscall FUN_004fae10(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_1 = (*param_3 - *param_1) * param_4 + *param_1;
  param_1[1] = (fVar1 - param_1[1]) * param_4 + param_1[1];
  param_1[2] = (fVar2 - param_1[2]) * param_4 + param_1[2];
  return;
}


