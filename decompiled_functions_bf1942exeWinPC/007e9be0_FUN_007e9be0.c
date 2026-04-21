// Function: FUN_007e9be0
// Address: 007e9be0


undefined4 * __thiscall FUN_007e9be0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  FUN_007eb390(param_3);
  *param_1 = &PTR_FUN_00943470;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_2 == 0) {
    param_1[2] = param_1 + 3;
  }
  return param_1;
}


