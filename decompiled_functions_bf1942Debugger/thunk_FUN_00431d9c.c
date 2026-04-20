/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431d9c
 * Entry: 004038b9
 * Naming: address-based
 */


void thunk_FUN_00431d9c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00431bf1(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_00431c1f(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


