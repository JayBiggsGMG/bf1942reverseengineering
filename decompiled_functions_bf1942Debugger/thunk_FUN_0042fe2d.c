/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042fe2d
 * Entry: 0040aaba
 * Naming: address-based
 */


void thunk_FUN_0042fe2d(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0042fd76(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_0042fda8(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


