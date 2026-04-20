/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff32e
 * Entry: 008ff32e
 * Naming: address-based
 */


void FUN_008ff32e(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
  return;
}


