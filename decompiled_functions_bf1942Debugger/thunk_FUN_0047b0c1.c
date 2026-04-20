/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047b0c1
 * Entry: 00401f73
 * Naming: address-based
 */


void thunk_FUN_0047b0c1(void)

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


