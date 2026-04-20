/*
 * Program: BF1942_r.exe
 * Function: FUN_007f865b
 * Entry: 007f865b
 * Naming: address-based
 */


void FUN_007f865b(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x74);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


