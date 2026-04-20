/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e44c
 * Entry: 0063e44c
 * Naming: address-based
 */


void FUN_0063e44c(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
  return;
}


