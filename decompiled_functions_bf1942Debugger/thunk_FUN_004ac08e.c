/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ac08e
 * Entry: 00403edb
 * Naming: address-based
 */


void thunk_FUN_004ac08e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004abc2a(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004abc5f(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


