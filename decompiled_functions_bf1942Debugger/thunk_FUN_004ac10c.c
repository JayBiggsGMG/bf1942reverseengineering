/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ac10c
 * Entry: 00403e59
 * Naming: address-based
 */


void thunk_FUN_004ac10c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004abd16(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004abd4b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


