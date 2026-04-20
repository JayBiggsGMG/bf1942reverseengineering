/*
 * Program: BF1942_r.exe
 * Function: FUN_007bed3b
 * Entry: 007bed3b
 * Naming: address-based
 */


void FUN_007bed3b(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_2;
  return;
}


