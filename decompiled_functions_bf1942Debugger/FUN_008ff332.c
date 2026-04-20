/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff332
 * Entry: 008ff332
 * Naming: address-based
 */


void FUN_008ff332(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -1;
  return;
}


