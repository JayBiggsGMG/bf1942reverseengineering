/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0b1e
 * Entry: 005b0b1e
 * Naming: address-based
 */


void FUN_005b0b1e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4f4) = param_1;
  *(undefined4 *)(in_ECX + 0x4ec) = param_2;
  *(undefined4 *)(in_ECX + 0x4f0) = param_3;
  return;
}


