// Function: FUN_006d0ce0
// Address: 006d0ce0


undefined4 * __fastcall FUN_006d0ce0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[10] = 0;
  param_1[9] = iVar1;
  DAT_00a6bd20 = param_1;
  return param_1;
}


