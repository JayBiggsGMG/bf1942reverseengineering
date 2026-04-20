/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3c32
 * Entry: 008f3c32
 * Naming: address-based
 */


void FUN_008f3c32(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008f3b72(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008f3b97(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


