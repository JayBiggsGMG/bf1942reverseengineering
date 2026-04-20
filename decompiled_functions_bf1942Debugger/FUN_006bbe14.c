/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbe14
 * Entry: 006bbe14
 * Naming: address-based
 */


void FUN_006bbe14(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006bbaca(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006bbaef(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


