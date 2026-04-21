// Function: FUN_00627b60
// Address: 00627b60


undefined4 * __thiscall FUN_00627b60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 7) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    FUN_00627780(param_2 + 3);
    param_1 = param_1 + 7;
  }
  return param_1;
}


