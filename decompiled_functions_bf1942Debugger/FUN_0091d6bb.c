/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d6bb
 * Entry: 0091d6bb
 * Naming: address-based
 */


void FUN_0091d6bb(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x94) = *param_1;
  *(undefined4 *)(in_ECX + 0x98) = param_1[1];
  *(undefined4 *)(in_ECX + 0x9c) = param_1[2];
  return;
}


