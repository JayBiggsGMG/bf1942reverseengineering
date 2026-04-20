/*
 * Program: BF1942_r.exe
 * Function: FUN_0088fe7f
 * Entry: 0088fe7f
 * Naming: address-based
 */


void FUN_0088fe7f(void)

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


