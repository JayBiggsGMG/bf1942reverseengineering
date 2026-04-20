/*
 * Program: BF1942_r.exe
 * Function: FUN_00920455
 * Entry: 00920455
 * Naming: address-based
 */


void FUN_00920455(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  return;
}


