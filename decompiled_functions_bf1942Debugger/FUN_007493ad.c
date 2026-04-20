/*
 * Program: BF1942_r.exe
 * Function: FUN_007493ad
 * Entry: 007493ad
 * Naming: address-based
 */


void FUN_007493ad(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0x38) = param_1;
  uVar1 = (**(code **)(*param_1 + 8))(0x10c9b2);
  *(undefined4 *)(in_ECX + 0x3c) = uVar1;
  return;
}


