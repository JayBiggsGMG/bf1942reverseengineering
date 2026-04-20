/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423183
 * Entry: 0040133e
 * Naming: address-based
 */


void thunk_FUN_00423183(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004224af(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004224dd(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


