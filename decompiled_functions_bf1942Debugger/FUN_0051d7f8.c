/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d7f8
 * Entry: 0051d7f8
 * Naming: address-based
 */


void FUN_0051d7f8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0051d74e(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0051d779(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


