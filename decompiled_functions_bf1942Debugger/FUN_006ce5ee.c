/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce5ee
 * Entry: 006ce5ee
 * Naming: address-based
 */


void FUN_006ce5ee(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x34);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


