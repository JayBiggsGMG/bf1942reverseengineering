/*
 * Program: BF1942_r.exe
 * Function: FUN_00472c48
 * Entry: 00472c48
 * Naming: address-based
 */


void FUN_00472c48(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  return;
}


