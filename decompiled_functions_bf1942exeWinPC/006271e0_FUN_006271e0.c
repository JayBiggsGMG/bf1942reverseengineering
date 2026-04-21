// Function: FUN_006271e0
// Address: 006271e0


void __thiscall FUN_006271e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)((int)param_2 + 0x12)) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
    }
    param_1 = (undefined4 *)((int)param_1 + 0x12);
  }
  return;
}


