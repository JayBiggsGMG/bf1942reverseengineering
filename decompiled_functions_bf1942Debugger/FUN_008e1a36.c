/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1a36
 * Entry: 008e1a36
 * Naming: address-based
 */


undefined4 FUN_008e1a36(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    FUN_008e1801();
  }
  return *(undefined4 *)(in_ECX + 0x1c);
}


