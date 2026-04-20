/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cb30
 * Entry: 0082cb30
 * Naming: address-based
 */


void FUN_0082cb30(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0082c257(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0082c282(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


