/*
 * Program: BF1942_r.exe
 * Function: FUN_0089e3ce
 * Entry: 0089e3ce
 * Naming: address-based
 */


void FUN_0089e3ce(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


