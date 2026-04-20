/*
 * Program: BF1942_r.exe
 * Function: FUN_004a9ce8
 * Entry: 004a9ce8
 * Naming: address-based
 */


void FUN_004a9ce8(void)

{
  int in_ECX;
  
  *(bool *)(in_ECX + 0x38) = *(char *)(in_ECX + 0x38) == '\0';
  return;
}


