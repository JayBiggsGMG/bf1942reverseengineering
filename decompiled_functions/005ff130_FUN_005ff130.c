// Function: FUN_005ff130
// Address: 005ff130


undefined4 * __fastcall FUN_005ff130(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_009142fc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uStack_4 = param_1;
  FUN_005fd230((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_005fd230((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x10] = 0;
  return param_1;
}


