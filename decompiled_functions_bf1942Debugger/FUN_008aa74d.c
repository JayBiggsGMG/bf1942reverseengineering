/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa74d
 * Entry: 008aa74d
 * Naming: address-based
 */


void FUN_008aa74d(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008aa65e(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008aa683(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


