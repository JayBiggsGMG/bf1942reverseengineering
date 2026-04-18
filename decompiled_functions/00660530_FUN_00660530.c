// Function: FUN_00660530
// Address: 00660530


undefined4 * __fastcall FUN_00660530(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_009193e0;
  param_1[1] = 1;
  uStack_4 = param_1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[9] = iVar1;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_005f4030();
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 1;
  return param_1;
}


