/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4a73
 * Entry: 004d4a73
 * Naming: address-based
 */


void FUN_004d4a73(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d49ab(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004d49d3(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


