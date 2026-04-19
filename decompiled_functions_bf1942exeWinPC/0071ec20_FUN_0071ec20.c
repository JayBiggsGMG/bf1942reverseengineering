// Function: FUN_0071ec20
// Address: 0071ec20


undefined4 * __thiscall FUN_0071ec20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_00933304;
  FUN_0071de60(&param_2,&param_2);
  FUN_00735490(&param_2,&param_2);
  param_1[7] = param_2;
  param_1[8] = param_2;
  param_1[9] = param_3;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  FUN_0071e890();
  if (DAT_00a89718 == (undefined4 *)0x0) {
    DAT_00a89718 = param_1;
  }
  return param_1;
}


