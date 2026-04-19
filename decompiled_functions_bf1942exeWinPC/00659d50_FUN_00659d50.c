// Function: FUN_00659d50
// Address: 00659d50


void __thiscall FUN_00659d50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != param_3) {
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      param_2[2] = param_1[2];
      param_2[3] = param_1[3];
      param_2[4] = param_1[4];
      param_2[5] = param_1[5];
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 6);
      FUN_005fdcc0(param_1 + 7);
      FUN_005af8c0(param_1 + 0xb);
      FUN_005fdcc0(param_1 + 0xf);
      param_2 = param_2 + 0x13;
    } while (param_2 != param_3);
  }
  return;
}


