/*
 * Program: BF1942_r.exe
 * Function: FUN_0041d3af
 * Entry: 0041d3af
 * Naming: address-based
 */


void FUN_0041d3af(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0041be65(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_0041c332(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


