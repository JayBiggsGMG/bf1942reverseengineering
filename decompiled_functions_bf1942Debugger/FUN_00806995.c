/*
 * Program: BF1942_r.exe
 * Function: FUN_00806995
 * Entry: 00806995
 * Naming: address-based
 */


void FUN_00806995(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00806661(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00806686(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


