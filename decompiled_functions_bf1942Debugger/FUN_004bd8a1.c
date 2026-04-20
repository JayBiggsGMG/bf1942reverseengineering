/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd8a1
 * Entry: 004bd8a1
 * Naming: address-based
 */


void FUN_004bd8a1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004bd6a9(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004bd6ce(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


