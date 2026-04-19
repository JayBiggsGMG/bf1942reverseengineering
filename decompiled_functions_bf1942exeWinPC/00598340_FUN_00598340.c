// Function: FUN_00598340
// Address: 00598340


void __thiscall FUN_00598340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != param_3) {
    do {
      *param_2 = *param_1;
      FUN_00598140(param_1 + 1);
      param_2 = param_2 + 5;
    } while (param_2 != param_3);
  }
  return;
}


