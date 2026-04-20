/*
 * Program: BF1942_r.exe
 * Function: FUN_005c4777
 * Entry: 005c4777
 * Naming: address-based
 */


void FUN_005c4777(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005c3d40(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005c3d6a(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


