/*
 * Program: BF1942_r.exe
 * Function: FUN_007bdde3
 * Entry: 007bdde3
 * Naming: address-based
 */


void FUN_007bdde3(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  return;
}


