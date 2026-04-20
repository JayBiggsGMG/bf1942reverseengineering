/*
 * Program: BF1942_r.exe
 * Function: FUN_005eba62
 * Entry: 005eba62
 * Naming: address-based
 */


void FUN_005eba62(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005eb936(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005eb962(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


