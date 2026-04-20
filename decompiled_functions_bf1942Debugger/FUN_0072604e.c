/*
 * Program: BF1942_r.exe
 * Function: FUN_0072604e
 * Entry: 0072604e
 * Naming: address-based
 */


void FUN_0072604e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007258ea(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00725916(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


