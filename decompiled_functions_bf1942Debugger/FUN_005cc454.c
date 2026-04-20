/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc454
 * Entry: 005cc454
 * Naming: address-based
 */


void FUN_005cc454(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x214) = *param_1;
  *(undefined4 *)(in_ECX + 0x218) = param_1[1];
  *(undefined4 *)(in_ECX + 0x21c) = param_1[2];
  return;
}


