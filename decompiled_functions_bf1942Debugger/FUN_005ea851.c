/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea851
 * Entry: 005ea851
 * Naming: address-based
 */


void FUN_005ea851(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005ea4e5(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005ea50d(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


