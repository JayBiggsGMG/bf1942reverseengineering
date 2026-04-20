/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa719
 * Entry: 008aa719
 * Naming: address-based
 */


void FUN_008aa719(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008aa5d1(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008aa5f6(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


