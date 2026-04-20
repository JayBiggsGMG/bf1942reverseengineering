/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6ecf
 * Entry: 004c6ecf
 * Naming: address-based
 */


void FUN_004c6ecf(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_00921130();
    *(undefined1 *)(in_ECX + 0x14) = 0;
  }
  return;
}


