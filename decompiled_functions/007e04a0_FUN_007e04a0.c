// Function: FUN_007e04a0
// Address: 007e04a0


undefined4 * __fastcall FUN_007e04a0(undefined4 *param_1)

{
  FUN_007ec490();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *param_1 = &PTR_FUN_0093f9a8;
  param_1[4] = 0xffffffff;
  param_1[7] = 0xbecccccd;
  *(undefined1 *)(param_1 + 0xe) = 1;
  return param_1;
}


