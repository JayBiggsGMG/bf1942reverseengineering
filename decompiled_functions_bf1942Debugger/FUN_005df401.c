/*
 * Program: BF1942_r.exe
 * Function: FUN_005df401
 * Entry: 005df401
 * Naming: address-based
 */


void FUN_005df401(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005deec7(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005deef2(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


