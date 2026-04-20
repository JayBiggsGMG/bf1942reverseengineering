/*
 * Program: BF1942_r.exe
 * Function: FUN_006b58ed
 * Entry: 006b58ed
 * Naming: address-based
 */


void FUN_006b58ed(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x290) == '\0') {
    *(undefined1 *)(in_ECX + 0x291) = 1;
    *(char *)(in_ECX + 0x290) = '\x01';
    FUN_006b5795();
    return;
  }
  return;
}


