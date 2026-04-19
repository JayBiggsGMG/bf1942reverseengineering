// Function: FUN_00801e90
// Address: 00801e90


undefined4 * __fastcall FUN_00801e90(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00801d00(0xc);
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0xd;
  return param_1;
}


