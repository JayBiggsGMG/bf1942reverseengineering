/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8b21
 * Entry: 006e8b21
 * Naming: address-based
 */


void FUN_006e8b21(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x50);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


