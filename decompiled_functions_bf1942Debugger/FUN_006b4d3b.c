/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4d3b
 * Entry: 006b4d3b
 * Naming: address-based
 */


void FUN_006b4d3b(void)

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


