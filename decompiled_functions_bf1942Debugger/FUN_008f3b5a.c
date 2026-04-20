/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3b5a
 * Entry: 008f3b5a
 * Naming: address-based
 */


void FUN_008f3b5a(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


