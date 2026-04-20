/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ac054
 * Entry: 0040a7d6
 * Naming: address-based
 */


void thunk_FUN_004ac054(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004abb4a(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004abb78(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


