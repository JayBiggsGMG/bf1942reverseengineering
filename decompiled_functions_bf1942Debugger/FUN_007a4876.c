/*
 * Program: BF1942_r.exe
 * Function: FUN_007a4876
 * Entry: 007a4876
 * Naming: address-based
 */


void FUN_007a4876(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007a47b6(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_007a47db(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


