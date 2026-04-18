// Function: FUN_00561210
// Address: 00561210


void __thiscall FUN_00561210(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  *param_1 = fVar2 * param_2[2] - param_1[2] * param_2[1];
  param_1[1] = param_1[2] * *param_2 - fVar1 * param_2[2];
  param_1[2] = fVar1 * param_2[1] - fVar2 * *param_2;
  return;
}


