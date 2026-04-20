/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9dd5
 * Entry: 005c9dd5
 * Naming: address-based
 */


void FUN_005c9dd5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x57c) = param_1;
  *(undefined4 *)(in_ECX + 0x570) = param_2;
  *(undefined4 *)(in_ECX + 0x574) = param_3;
  *(undefined4 *)(in_ECX + 0x578) = param_4;
  return;
}


