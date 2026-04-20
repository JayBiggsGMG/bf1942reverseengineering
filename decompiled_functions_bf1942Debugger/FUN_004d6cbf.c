/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6cbf
 * Entry: 004d6cbf
 * Naming: address-based
 */


void FUN_004d6cbf(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d6115(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004d57b0(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


