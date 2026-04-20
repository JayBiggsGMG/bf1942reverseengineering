/*
 * Program: BF1942_r.exe
 * Function: FUN_0081a1d4
 * Entry: 0081a1d4
 * Naming: address-based
 */


void FUN_0081a1d4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00819d56(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00819d7b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


