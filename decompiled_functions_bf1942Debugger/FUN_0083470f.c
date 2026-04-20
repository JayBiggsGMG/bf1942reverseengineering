/*
 * Program: BF1942_r.exe
 * Function: FUN_0083470f
 * Entry: 0083470f
 * Naming: address-based
 */


void FUN_0083470f(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x238) = *param_1;
  *(undefined4 *)(in_ECX + 0x23c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x240) = param_1[2];
  return;
}


