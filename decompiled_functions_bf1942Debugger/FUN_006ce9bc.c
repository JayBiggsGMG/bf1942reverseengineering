/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce9bc
 * Entry: 006ce9bc
 * Naming: address-based
 */


void FUN_006ce9bc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006ce654(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006ce67c(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


