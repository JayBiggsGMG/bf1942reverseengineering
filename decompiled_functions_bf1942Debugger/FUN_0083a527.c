/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a527
 * Entry: 0083a527
 * Naming: address-based
 */


void FUN_0083a527(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00838d70(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00836d69(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


