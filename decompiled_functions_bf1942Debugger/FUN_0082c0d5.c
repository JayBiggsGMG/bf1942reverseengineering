/*
 * Program: BF1942_r.exe
 * Function: FUN_0082c0d5
 * Entry: 0082c0d5
 * Naming: address-based
 */


void FUN_0082c0d5(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


