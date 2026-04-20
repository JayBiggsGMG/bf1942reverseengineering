/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2450
 * Entry: 008f2450
 * Naming: address-based
 */


void FUN_008f2450(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    *(undefined1 *)(in_ECX + 0x28) = 0;
    FUN_008ff332();
  }
  return;
}


