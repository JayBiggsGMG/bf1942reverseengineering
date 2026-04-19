// Function: FUN_00627cb0
// Address: 00627cb0


void __thiscall FUN_00627cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != param_3) {
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      param_2[2] = param_1[2];
      FUN_00627780(param_1 + 3);
      param_2 = param_2 + 7;
    } while (param_2 != param_3);
  }
  return;
}


