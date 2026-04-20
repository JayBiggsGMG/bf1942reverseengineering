/*
 * Program: BF1942_r.exe
 * Function: FUN_00916a1d
 * Entry: 00916a1d
 * Naming: address-based
 */


void FUN_00916a1d(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00916834();
  if (param_1 < uVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + param_1 * 4) + 8))();
  }
  return;
}


