/*
 * Program: BF1942_r.exe
 * Function: FUN_007f99f1
 * Entry: 007f99f1
 * Naming: address-based
 */


void FUN_007f99f1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007f9766(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007f92a6(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


