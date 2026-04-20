/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042baab
 * Entry: 0040bc80
 * Naming: address-based
 */


void thunk_FUN_0042baab(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0042a495(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_00429570(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


