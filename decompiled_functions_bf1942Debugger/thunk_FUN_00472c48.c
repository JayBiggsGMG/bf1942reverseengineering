/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472c48
 * Entry: 00404ab1
 * Naming: address-based
 */


void thunk_FUN_00472c48(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  return;
}


