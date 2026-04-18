// Function: FUN_00627230
// Address: 00627230


void __thiscall FUN_00627230(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)((int)param_2 + 0x12)) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
    param_1 = (undefined4 *)((int)param_1 + 0x12);
  }
  return;
}


