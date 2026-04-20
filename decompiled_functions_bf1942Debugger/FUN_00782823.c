/*
 * Program: BF1942_r.exe
 * Function: FUN_00782823
 * Entry: 00782823
 * Naming: address-based
 */


void FUN_00782823(void)

{
  int in_ECX;
  
  if (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) == '\0') {
    FUN_008f2847(1);
    *(undefined1 *)(in_ECX + 0x474) = 0;
    *(undefined1 *)(in_ECX + 0x47c) = 1;
    *(undefined1 *)(DAT_00c1c248 + 0x14f) = 1;
  }
  return;
}


