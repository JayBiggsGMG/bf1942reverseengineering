// Function: FUN_005379b0
// Address: 005379b0


void __thiscall FUN_005379b0(int param_1,float param_2)

{
  param_2 = ABS(param_2);
  *(float *)(param_1 + 0x210) = param_2;
  param_2 = param_2 + param_2;
  FUN_00537800(param_2,param_2,param_2);
  param_2 = -param_2;
  FUN_00537800(param_2,param_2,param_2);
  return;
}


