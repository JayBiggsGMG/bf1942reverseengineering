/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a999
 * Entry: 0083a999
 * Naming: address-based
 */


void FUN_0083a999(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0083930f(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0083933a(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


