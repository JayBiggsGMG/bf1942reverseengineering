/*
 * Program: BF1942_r.exe
 * Function: FUN_00623fc1
 * Entry: 00623fc1
 * Naming: address-based
 */


void FUN_00623fc1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00623bac(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00623bd1(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


