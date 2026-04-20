/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed4d5
 * Entry: 008ed4d5
 * Naming: address-based
 */


void FUN_008ed4d5(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008ed151(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008ed179(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


