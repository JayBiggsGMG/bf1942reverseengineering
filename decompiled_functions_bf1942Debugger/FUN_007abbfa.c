/*
 * Program: BF1942_r.exe
 * Function: FUN_007abbfa
 * Entry: 007abbfa
 * Naming: address-based
 */


void FUN_007abbfa(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x30) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 8) = 0;
  return;
}


