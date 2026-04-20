/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d6e9
 * Entry: 0091d6e9
 * Naming: address-based
 */


void FUN_0091d6e9(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = *param_1;
  *(undefined4 *)(in_ECX + 0xb4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_1[2];
  return;
}


