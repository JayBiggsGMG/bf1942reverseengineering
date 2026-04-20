/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9ce8
 * Entry: 0040b852
 * Naming: address-based
 */


void thunk_FUN_004a9ce8(void)

{
  int in_ECX;
  
  *(bool *)(in_ECX + 0x38) = *(char *)(in_ECX + 0x38) == '\0';
  return;
}


