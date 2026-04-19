// Function: FUN_00721c40
// Address: 00721c40


undefined4 * __fastcall FUN_00721c40(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00933590;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  DAT_00a89810 = param_1;
  param_1[4] = 0;
  return param_1;
}


