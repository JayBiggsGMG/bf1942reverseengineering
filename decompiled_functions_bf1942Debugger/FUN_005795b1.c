/*
 * Program: BF1942_r.exe
 * Function: FUN_005795b1
 * Entry: 005795b1
 * Naming: address-based
 */


void FUN_005795b1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005795e0(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00579605(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


