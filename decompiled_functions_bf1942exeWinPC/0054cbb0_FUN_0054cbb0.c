// Function: FUN_0054cbb0
// Address: 0054cbb0


int __fastcall FUN_0054cbb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 4) = iVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = FUN_0045baf0(0x14);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}


