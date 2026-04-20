/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d91c
 * Entry: 0064d91c
 * Naming: address-based
 */


void FUN_0064d91c(void)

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


