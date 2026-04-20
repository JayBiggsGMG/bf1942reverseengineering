/*
 * Program: BF1942_r.exe
 * Function: FUN_00755114
 * Entry: 00755114
 * Naming: address-based
 */


void FUN_00755114(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00754db4(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00754ddf(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


