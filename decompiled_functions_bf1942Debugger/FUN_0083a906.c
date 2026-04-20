/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a906
 * Entry: 0083a906
 * Naming: address-based
 */


void FUN_0083a906(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00839282(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008392a7(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


