/*
 * Program: BF1942_r.exe
 * Function: FUN_007bed16
 * Entry: 007bed16
 * Naming: address-based
 */


void FUN_007bed16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  return;
}


