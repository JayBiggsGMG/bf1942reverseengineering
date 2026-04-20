/*
 * Program: BF1942_r.exe
 * Function: FUN_0063dcd0
 * Entry: 0063dcd0
 * Naming: address-based
 */


int FUN_0063dcd0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x310) != '\0') {
    FUN_0063dc2a(in_ECX + 0x4c,in_ECX + 0x3c,in_ECX + 0x6c);
    *(undefined1 *)(in_ECX + 0x310) = 0;
  }
  return in_ECX + 0x7c;
}


