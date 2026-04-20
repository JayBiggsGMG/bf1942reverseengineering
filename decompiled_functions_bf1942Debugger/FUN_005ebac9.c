/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebac9
 * Entry: 005ebac9
 * Naming: address-based
 */


void FUN_005ebac9(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005eb9ca(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005eb9f2(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


