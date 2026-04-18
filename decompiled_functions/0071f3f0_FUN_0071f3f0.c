// Function: FUN_0071f3f0
// Address: 0071f3f0


void __thiscall FUN_0071f3f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}


