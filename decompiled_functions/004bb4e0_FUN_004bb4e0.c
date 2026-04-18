// Function: FUN_004bb4e0
// Address: 004bb4e0


undefined4 * __fastcall FUN_004bb4e0(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008dc6e8;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0x3dcccccd;
  param_1[9] = 0;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  return param_1;
}


