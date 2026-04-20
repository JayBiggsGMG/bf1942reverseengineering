/*
 * Program: BF1942_r.exe
 * Function: FUN_0050f662
 * Entry: 0050f662
 * Naming: address-based
 */


void FUN_0050f662(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0050e424(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0050e449(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


