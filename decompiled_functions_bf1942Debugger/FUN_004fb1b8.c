/*
 * Program: BF1942_r.exe
 * Function: FUN_004fb1b8
 * Entry: 004fb1b8
 * Naming: address-based
 */


int FUN_004fb1b8(void)

{
  int in_ECX;
  
  FUN_004faf63();
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 0x10);
}


