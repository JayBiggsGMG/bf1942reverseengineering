/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac25b
 * Entry: 008ac25b
 * Naming: address-based
 */


void FUN_008ac25b(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  *(undefined4 *)(in_ECX + 0x28) = param_1[2];
  return;
}


