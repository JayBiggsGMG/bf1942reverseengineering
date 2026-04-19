// Function: FUN_0063cbe0
// Address: 0063cbe0


undefined4 * __fastcall FUN_0063cbe0(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_009170f0;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[5] = 0;
  FUN_0063c770(*(undefined4 *)(param_1[3] + 4));
  *(undefined4 *)(param_1[3] + 4) = param_1[3];
  param_1[4] = 0;
  *(undefined4 *)param_1[3] = param_1[3];
  *(undefined4 *)(param_1[3] + 8) = param_1[3];
  return param_1;
}


