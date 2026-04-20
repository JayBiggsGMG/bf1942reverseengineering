/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c409
 * Entry: 004017ad
 * Naming: address-based
 */


void thunk_FUN_0049c409(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    ReleaseDC(*(HWND *)(in_ECX + 0xc),*(HDC *)(in_ECX + 0x10));
  }
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}


