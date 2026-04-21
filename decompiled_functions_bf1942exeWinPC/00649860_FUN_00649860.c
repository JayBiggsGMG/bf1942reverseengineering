// Function: FUN_00649860
// Address: 00649860


undefined4 * __fastcall FUN_00649860(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_LAB_00916790;
  *param_1 = &PTR_FUN_00918118;
  param_1[1] = &PTR_LAB_00918108;
  param_1[2] = 1;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_005fd230((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *(undefined1 *)(param_1 + 0xc) = 0;
  return param_1;
}


