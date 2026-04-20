/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cdb7
 * Entry: 0082cdb7
 * Naming: address-based
 */


void FUN_0082cdb7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0082c376(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0082c39e(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


