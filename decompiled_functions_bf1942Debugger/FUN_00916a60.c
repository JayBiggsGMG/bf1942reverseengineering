/*
 * Program: BF1942_r.exe
 * Function: FUN_00916a60
 * Entry: 00916a60
 * Naming: address-based
 */


void FUN_00916a60(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00916834();
  if (param_1 < uVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + param_1 * 4) + 0x1c))(param_2,param_3);
  }
  return;
}


