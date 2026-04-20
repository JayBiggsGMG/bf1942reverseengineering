/*
 * Program: BF1942_r.exe
 * Function: FUN_007bed2e
 * Entry: 007bed2e
 * Naming: address-based
 */


void FUN_007bed2e(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x10);
  return;
}


