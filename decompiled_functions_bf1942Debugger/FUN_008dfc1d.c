/*
 * Program: BF1942_r.exe
 * Function: FUN_008dfc1d
 * Entry: 008dfc1d
 * Naming: address-based
 */


void FUN_008dfc1d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008dfa0b(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  return;
}


