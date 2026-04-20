/*
 * Program: BF1942_r.exe
 * Function: FUN_00754d9c
 * Entry: 00754d9c
 * Naming: address-based
 */


void FUN_00754d9c(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


