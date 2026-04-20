/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b33c
 * Entry: 0076b33c
 * Naming: address-based
 */


void FUN_0076b33c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0076b0bf(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0076b0e4(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


