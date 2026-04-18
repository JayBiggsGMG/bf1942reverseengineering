// Function: FUN_0065a810
// Address: 0065a810


void __fastcall FUN_0065a810(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_3 + 6);
      FUN_0075e100(param_3 + 7);
      FUN_005af860(param_3 + 0xb);
      FUN_0075e100(param_3 + 0xf);
    }
    param_1 = param_1 + 0x13;
  }
  return;
}


