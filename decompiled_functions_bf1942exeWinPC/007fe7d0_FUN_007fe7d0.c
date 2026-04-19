// Function: FUN_007fe7d0
// Address: 007fe7d0


void __thiscall FUN_007fe7d0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != param_2) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  }
  return;
}


