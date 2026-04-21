// Function: FUN_00557360
// Address: 00557360


undefined4 * __fastcall FUN_00557360(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008fb240;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 2,(int)&uStack_4 + 2);
  param_1[5] = 0;
  FUN_0061cc80((int)&uStack_4 + 2,0xbc3);
  param_1[9] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 2);
  FUN_00556d50(*(undefined4 *)(param_1[3] + 4));
  *(undefined4 *)(param_1[3] + 4) = param_1[3];
  param_1[4] = 0;
  *(undefined4 *)param_1[3] = param_1[3];
  *(undefined4 *)(param_1[3] + 8) = param_1[3];
  FUN_0056d840();
  return param_1;
}


