/*
 * Program: BF1942_r.exe
 * Function: FUN_00701fca
 * Entry: 00701fca
 * Naming: address-based
 */


void FUN_00701fca(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00701d0c(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00701d34(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


