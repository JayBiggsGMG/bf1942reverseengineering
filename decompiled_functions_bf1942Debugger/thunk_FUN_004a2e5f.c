/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a2e5f
 * Entry: 0040ae48
 * Naming: address-based
 */


void thunk_FUN_004a2e5f(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004a1d0f(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004a1d41(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


