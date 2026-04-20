/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1a23
 * Entry: 008e1a23
 * Naming: address-based
 */


int FUN_008e1a23(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    FUN_008e1801();
  }
  return in_ECX + 8;
}


