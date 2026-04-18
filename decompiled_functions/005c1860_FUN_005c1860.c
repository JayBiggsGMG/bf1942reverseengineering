// Function: FUN_005c1860
// Address: 005c1860


undefined4 * __fastcall FUN_005c1860(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_00906378;
  param_1[1] = 1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  return param_1;
}


