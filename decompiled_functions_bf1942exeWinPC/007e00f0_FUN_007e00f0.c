// Function: FUN_007e00f0
// Address: 007e00f0


undefined4 * __thiscall FUN_007e00f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_007eb390(param_2);
  *param_1 = &PTR_FUN_0093f8f8;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return param_1;
}


