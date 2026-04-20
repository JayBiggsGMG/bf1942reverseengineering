/*
 * Program: BF1942_r.exe
 * Function: FUN_0056e127
 * Entry: 0056e127
 * Naming: address-based
 */


void FUN_0056e127(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0056b559(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0056b57e(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


