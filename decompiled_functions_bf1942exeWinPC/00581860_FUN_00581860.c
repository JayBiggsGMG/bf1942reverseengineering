// Function: FUN_00581860
// Address: 00581860


undefined4 * __fastcall FUN_00581860(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[2] = iVar1;
  param_1[3] = 0;
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[5] = iVar1;
  param_1[6] = 0;
  *param_1 = 9;
  return param_1;
}


