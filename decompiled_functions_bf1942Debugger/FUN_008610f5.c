/*
 * Program: BF1942_r.exe
 * Function: FUN_008610f5
 * Entry: 008610f5
 * Naming: address-based
 */


void FUN_008610f5(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00860ca2(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00860cc7(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


