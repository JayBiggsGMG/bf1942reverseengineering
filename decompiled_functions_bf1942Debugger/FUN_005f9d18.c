/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9d18
 * Entry: 005f9d18
 * Naming: address-based
 */


void FUN_005f9d18(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005f9c5a(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005f9c7f(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


