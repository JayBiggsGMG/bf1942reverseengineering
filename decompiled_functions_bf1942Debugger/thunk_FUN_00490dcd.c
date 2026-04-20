/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490dcd
 * Entry: 0040890e
 * Naming: address-based
 */


void thunk_FUN_00490dcd(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00490ace(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_00490b00(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


