/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce6f1
 * Entry: 008ce6f1
 * Naming: address-based
 */


void FUN_008ce6f1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008cdc2e(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008cdc59(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


