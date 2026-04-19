// Function: FUN_0063d2b0
// Address: 0063d2b0


undefined4 * __fastcall FUN_0063d2b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  param_1[1] = &PTR_LAB_00917118;
  *param_1 = &PTR_FUN_00917150;
  param_1[1] = &PTR_LAB_00917134;
  param_1[2] = 1;
  uStack_4 = param_1;
  iVar1 = FUN_0045baf0(0x34);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[4] = iVar1;
  param_1[5] = 0;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0xf] = 51200000;
  return param_1;
}


