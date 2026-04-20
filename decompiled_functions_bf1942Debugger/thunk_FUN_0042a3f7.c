/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042a3f7
 * Entry: 0040a696
 * Naming: address-based
 */


void thunk_FUN_0042a3f7(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x48);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


