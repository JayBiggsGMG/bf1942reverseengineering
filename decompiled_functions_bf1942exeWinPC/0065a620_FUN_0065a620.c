// Function: FUN_0065a620
// Address: 0065a620


undefined4 * __thiscall FUN_0065a620(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x13) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
      FUN_0075e100(param_2 + 7);
      FUN_005af860(param_2 + 0xb);
      FUN_0075e100(param_2 + 0xf);
    }
    param_1 = param_1 + 0x13;
  }
  return param_1;
}


