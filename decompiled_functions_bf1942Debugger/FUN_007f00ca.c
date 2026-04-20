/*
 * Program: BF1942_r.exe
 * Function: FUN_007f00ca
 * Entry: 007f00ca
 * Naming: address-based
 */


void FUN_007f00ca(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007f00f9(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007f0124(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


