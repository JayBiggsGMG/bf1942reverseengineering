/*
 * Program: BF1942_r.exe
 * Function: FUN_005c354f
 * Entry: 005c354f
 * Naming: address-based
 */


void FUN_005c354f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x158) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x160) = 0x41000000;
  *(undefined1 *)(in_ECX + 0x15c) = 1;
  return;
}


