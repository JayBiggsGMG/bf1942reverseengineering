/*
 * Program: BF1942_r.exe
 * Function: FUN_006f9d4b
 * Entry: 006f9d4b
 * Naming: address-based
 */


void FUN_006f9d4b(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006f93f4(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006f9419(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


