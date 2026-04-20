/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0bca
 * Entry: 004d0bca
 * Naming: address-based
 */


int FUN_004d0bca(void)

{
  int in_ECX;
  int in_EDX;
  
  return *(int *)(in_ECX + 8) * in_EDX + *(int *)(in_ECX + 0x14);
}


