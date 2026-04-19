// Function: FUN_00612c60
// Address: 00612c60


void __thiscall FUN_00612c60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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


