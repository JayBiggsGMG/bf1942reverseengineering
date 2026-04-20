/*
 * Program: BF1942_r.exe
 * Function: FUN_008010f8
 * Entry: 008010f8
 * Naming: address-based
 */


int FUN_008010f8(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x40) + 0xc;
}


