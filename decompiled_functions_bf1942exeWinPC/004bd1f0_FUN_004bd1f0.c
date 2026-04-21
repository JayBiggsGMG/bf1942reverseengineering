// Function: FUN_004bd1f0
// Address: 004bd1f0


undefined4 * __fastcall FUN_004bd1f0(undefined4 *param_1)

{
  FUN_0054d090();
  *param_1 = &PTR_FUN_008dcb08;
  param_1[1] = &PTR_LAB_008dcaf8;
  param_1[0x79] = 1;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  *(undefined1 *)((int)param_1 + 0x20e) = 0;
  *(undefined1 *)((int)param_1 + 0x20f) = 0;
  param_1[0x82] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x83) = 1;
  param_1[0x84] = 0xbf800000;
  return param_1;
}


