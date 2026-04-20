/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cafc
 * Entry: 0082cafc
 * Naming: address-based
 */


void FUN_0082cafc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0082c191(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0082c1bc(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


