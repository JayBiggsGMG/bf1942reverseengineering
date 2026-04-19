// Function: FUN_004b50c0
// Address: 004b50c0


undefined1 * __fastcall FUN_004b50c0(undefined1 *param_1)

{
  undefined4 uStack_4;
  
  param_1[1] = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xbf800000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3f19999a;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return param_1;
}


