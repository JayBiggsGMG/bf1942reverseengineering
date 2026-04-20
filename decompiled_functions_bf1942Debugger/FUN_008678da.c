/*
 * Program: BF1942_r.exe
 * Function: FUN_008678da
 * Entry: 008678da
 * Naming: address-based
 */


void FUN_008678da(undefined4 param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 5;
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5,param_1);
  FUN_0088add8(uVar1);
  return;
}


