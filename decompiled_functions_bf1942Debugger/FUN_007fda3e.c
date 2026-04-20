/*
 * Program: BF1942_r.exe
 * Function: FUN_007fda3e
 * Entry: 007fda3e
 * Naming: address-based
 */


void FUN_007fda3e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007fd83c(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007fd861(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


