/*
 * Program: BF1942_r.exe
 * Function: FUN_00619974
 * Entry: 00619974
 * Naming: address-based
 */


void FUN_00619974(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00618d5b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00618d80(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


