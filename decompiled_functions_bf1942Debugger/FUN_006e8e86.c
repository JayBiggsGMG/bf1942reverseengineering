/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8e86
 * Entry: 006e8e86
 * Naming: address-based
 */


void FUN_006e8e86(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006e8b39(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006e8b61(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


