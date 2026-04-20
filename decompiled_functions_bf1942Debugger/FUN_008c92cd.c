/*
 * Program: BF1942_r.exe
 * Function: FUN_008c92cd
 * Entry: 008c92cd
 * Naming: address-based
 */


void FUN_008c92cd(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008c90db(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008c9106(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


