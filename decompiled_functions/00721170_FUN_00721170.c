// Function: FUN_00721170
// Address: 00721170


undefined4 * __fastcall FUN_00721170(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00933510;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[4] = param_1[2];
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  DAT_00a8980c = param_1;
  FUN_00723ee0(6,0);
  return param_1;
}


