// Function: FUN_00623dc0
// Address: 00623dc0


undefined4 * __fastcall FUN_00623dc0(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_009162f8;
  param_1[1] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00622f60((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *(undefined1 *)(param_1 + 0x10) = 0;
  return param_1;
}


