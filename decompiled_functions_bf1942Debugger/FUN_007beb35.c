/*
 * Program: BF1942_r.exe
 * Function: FUN_007beb35
 * Entry: 007beb35
 * Naming: address-based
 */


void FUN_007beb35(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  return;
}


