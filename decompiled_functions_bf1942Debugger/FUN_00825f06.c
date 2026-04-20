/*
 * Program: BF1942_r.exe
 * Function: FUN_00825f06
 * Entry: 00825f06
 * Naming: address-based
 */


void FUN_00825f06(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00825cc6(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00825cf2(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


