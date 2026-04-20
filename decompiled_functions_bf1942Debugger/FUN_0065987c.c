/*
 * Program: BF1942_r.exe
 * Function: FUN_0065987c
 * Entry: 0065987c
 * Naming: address-based
 */


void FUN_0065987c(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x5c) = *param_1;
  *(undefined4 *)(in_ECX + 0x60) = param_1[1];
  *(undefined4 *)(in_ECX + 100) = param_1[2];
  return;
}


