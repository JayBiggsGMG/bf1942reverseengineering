// Function: FUN_0050fa20
// Address: 0050fa20


undefined4 * __thiscall FUN_0050fa20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0050e010(param_2);
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0xff;
  *(undefined1 *)((int)param_1 + 0xf9) = 0xff;
  *(undefined1 *)((int)param_1 + 0xfa) = 0xff;
  param_1[0x3d] = &DAT_00990358;
  *param_1 = &PTR_LAB_008ec6f8;
  param_1[0x1b] = &PTR_LAB_008ec6e8;
  return param_1;
}


