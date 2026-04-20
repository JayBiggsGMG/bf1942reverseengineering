/*
 * Program: BF1942_r.exe
 * Function: FUN_005e674d
 * Entry: 005e674d
 * Naming: address-based
 */


void FUN_005e674d(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005e6592(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005e65b7(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


