/*
 * Program: BF1942_r.exe
 * Function: FUN_0050f62e
 * Entry: 0050f62e
 * Naming: address-based
 */


void FUN_0050f62e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0050e397(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0050e3bc(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


