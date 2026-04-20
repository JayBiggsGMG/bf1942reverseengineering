/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a603
 * Entry: 0083a603
 * Naming: address-based
 */


void FUN_0083a603(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00839086(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008390ab(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


