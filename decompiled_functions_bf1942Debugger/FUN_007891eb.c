/*
 * Program: BF1942_r.exe
 * Function: FUN_007891eb
 * Entry: 007891eb
 * Naming: address-based
 */


void FUN_007891eb(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00788a5f(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00788a84(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


