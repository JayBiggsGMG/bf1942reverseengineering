/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7d14
 * Entry: 008b7d14
 * Naming: address-based
 */


void FUN_008b7d14(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008b7afe(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008b7b23(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


