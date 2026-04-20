/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9c6e
 * Entry: 007a9c6e
 * Naming: address-based
 */


void FUN_007a9c6e(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    *(undefined1 *)(in_ECX + 0x10) = 0;
    *(undefined1 *)(in_ECX + 0x11) = 0;
    *(undefined4 *)(DAT_00c1c248 + 0x208) = 1;
  }
  return;
}


