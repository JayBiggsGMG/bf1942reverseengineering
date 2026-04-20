/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6d26
 * Entry: 004d6d26
 * Naming: address-based
 */


void FUN_004d6d26(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d616b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004d6190(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


