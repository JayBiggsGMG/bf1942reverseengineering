/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8721
 * Entry: 005e8721
 * Naming: address-based
 */


void FUN_005e8721(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0xbf800000;
  return;
}


