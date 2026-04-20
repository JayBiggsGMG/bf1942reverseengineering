/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a696
 * Entry: 0083a696
 * Naming: address-based
 */


void FUN_0083a696(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0083913f(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0083916a(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


