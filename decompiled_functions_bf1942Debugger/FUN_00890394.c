/*
 * Program: BF1942_r.exe
 * Function: FUN_00890394
 * Entry: 00890394
 * Naming: address-based
 */


void FUN_00890394(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0088fee7(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0088ff12(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


