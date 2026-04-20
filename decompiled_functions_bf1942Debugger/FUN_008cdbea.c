/*
 * Program: BF1942_r.exe
 * Function: FUN_008cdbea
 * Entry: 008cdbea
 * Naming: address-based
 */


void FUN_008cdbea(void)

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


