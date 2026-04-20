/*
 * Program: BF1942_r.exe
 * Function: FUN_006a400e
 * Entry: 006a400e
 * Naming: address-based
 */


void FUN_006a400e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006a3ce0(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006a3d05(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


