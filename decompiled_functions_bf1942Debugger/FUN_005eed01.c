/*
 * Program: BF1942_r.exe
 * Function: FUN_005eed01
 * Entry: 005eed01
 * Naming: address-based
 */


void FUN_005eed01(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005eebb6(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005eebdb(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


