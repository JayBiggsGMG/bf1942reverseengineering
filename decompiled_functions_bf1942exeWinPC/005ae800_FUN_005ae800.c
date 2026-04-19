// Function: FUN_005ae800
// Address: 005ae800


void __thiscall FUN_005ae800(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1 = param_1 + 2;
  }
  return;
}


