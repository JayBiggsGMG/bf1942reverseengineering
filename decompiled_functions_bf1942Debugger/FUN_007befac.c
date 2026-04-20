/*
 * Program: BF1942_r.exe
 * Function: FUN_007befac
 * Entry: 007befac
 * Naming: address-based
 */


void FUN_007befac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = param_3;
  *(undefined4 *)(in_ECX + 0x1c) = param_4;
  return;
}


