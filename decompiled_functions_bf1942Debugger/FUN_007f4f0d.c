/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4f0d
 * Entry: 007f4f0d
 * Naming: address-based
 */


void FUN_007f4f0d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007f4eb6(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  return;
}


