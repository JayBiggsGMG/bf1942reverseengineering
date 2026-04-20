/*
 * Program: BF1942_r.exe
 * Function: FUN_006465eb
 * Entry: 006465eb
 * Naming: address-based
 */


void FUN_006465eb(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = param_1;
  *(undefined4 *)(in_ECX + 0x5c) = param_2;
  return;
}


