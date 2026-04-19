// Function: FUN_0059a950
// Address: 0059a950


undefined4 * __fastcall FUN_0059a950(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00902828;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x11] = 100;
  param_1[0x12] = 0x4b0;
  param_1[0x13] = 1;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  FUN_00624140((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00596f90(*(undefined4 *)(param_1[2] + 4));
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  param_1[3] = 0;
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  *(undefined2 *)(param_1 + 4) = 0x201;
  return param_1;
}


