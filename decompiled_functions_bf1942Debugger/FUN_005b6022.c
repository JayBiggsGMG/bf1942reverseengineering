/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6022
 * Entry: 005b6022
 * Naming: address-based
 */


void FUN_005b6022(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = *param_1;
  *(undefined4 *)(in_ECX + 0x5c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x60) = param_1[2];
  return;
}


