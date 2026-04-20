/*
 * Program: BF1942_r.exe
 * Function: FUN_00496d82
 * Entry: 00496d82
 * Naming: address-based
 */


bool FUN_00496d82(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x6dc) != -1;
}


