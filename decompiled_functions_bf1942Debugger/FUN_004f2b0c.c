/*
 * Program: BF1942_r.exe
 * Function: FUN_004f2b0c
 * Entry: 004f2b0c
 * Naming: address-based
 */


void FUN_004f2b0c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004f1aa4(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004f1ac9(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


