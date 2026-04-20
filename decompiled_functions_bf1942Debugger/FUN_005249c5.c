/*
 * Program: BF1942_r.exe
 * Function: FUN_005249c5
 * Entry: 005249c5
 * Naming: address-based
 */


void FUN_005249c5(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0052471b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00524740(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


