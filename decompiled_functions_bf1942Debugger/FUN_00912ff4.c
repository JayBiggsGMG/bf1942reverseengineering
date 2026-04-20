/*
 * Program: BF1942_r.exe
 * Function: FUN_00912ff4
 * Entry: 00912ff4
 * Naming: address-based
 */


void FUN_00912ff4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00912eab(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00912ed0(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


