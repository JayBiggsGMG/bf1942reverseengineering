// Function: FUN_007deac0
// Address: 007deac0


undefined4 * __fastcall FUN_007deac0(undefined4 *param_1)

{
  FUN_007ec490();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_0093f6a8;
  param_1[6] = 0xffffffff;
  param_1[9] = 0xbecccccd;
  return param_1;
}


