/*
 * Program: BF1942_r.exe
 * Function: FUN_007f8739
 * Entry: 007f8739
 * Naming: address-based
 */


void FUN_007f8739(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007f8673(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007f869b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


