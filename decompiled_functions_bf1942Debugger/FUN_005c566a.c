/*
 * Program: BF1942_r.exe
 * Function: FUN_005c566a
 * Entry: 005c566a
 * Naming: address-based
 */


void FUN_005c566a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005c543c(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005c5461(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


