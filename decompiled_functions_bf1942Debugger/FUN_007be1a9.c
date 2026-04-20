/*
 * Program: BF1942_r.exe
 * Function: FUN_007be1a9
 * Entry: 007be1a9
 * Naming: address-based
 */


void FUN_007be1a9(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  return;
}


