/*
 * Program: BF1942_r.exe
 * Function: FUN_00705d4f
 * Entry: 00705d4f
 * Naming: address-based
 */


void FUN_00705d4f(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00705b37(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00705b5c(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


