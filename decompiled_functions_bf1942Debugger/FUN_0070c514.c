/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c514
 * Entry: 0070c514
 * Naming: address-based
 */


void FUN_0070c514(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0070c1c5(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0070c1ea(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


