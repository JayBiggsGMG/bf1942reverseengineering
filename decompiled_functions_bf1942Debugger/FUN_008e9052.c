/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9052
 * Entry: 008e9052
 * Naming: address-based
 */


void FUN_008e9052(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x70) == '\0') {
    FUN_0072d819();
    *(undefined1 *)(in_ECX + 0x70) = 1;
  }
  return;
}


