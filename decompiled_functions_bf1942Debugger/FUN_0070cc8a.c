/*
 * Program: BF1942_r.exe
 * Function: FUN_0070cc8a
 * Entry: 0070cc8a
 * Naming: address-based
 */


void FUN_0070cc8a(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = *param_1;
  *(undefined4 *)(in_ECX + 0xa0) = param_1[1];
  FUN_0070c7de();
  return;
}


