/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2d40
 * Entry: 004d2d40
 * Naming: address-based
 */


void FUN_004d2d40(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  **(undefined1 **)(in_ECX + 4) = 0;
  return;
}


