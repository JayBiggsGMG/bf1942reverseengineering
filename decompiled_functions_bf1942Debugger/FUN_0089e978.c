/*
 * Program: BF1942_r.exe
 * Function: FUN_0089e978
 * Entry: 0089e978
 * Naming: address-based
 */


void FUN_0089e978(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0089e605(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0089e62d(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


