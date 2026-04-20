/*
 * Program: BF1942_r.exe
 * Function: FUN_0072addc
 * Entry: 0072addc
 * Naming: address-based
 */


void FUN_0072addc(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90018) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x9002c) = 0;
  *(undefined4 *)(in_ECX + 0x90008) = 0;
  *(undefined4 *)(in_ECX + 0x90030) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x90010) = 7;
  *(undefined4 *)(in_ECX + 0x90014) = 8;
  *(undefined1 *)(in_ECX + 0x90020) = 0;
  *(undefined4 *)(in_ECX + 0x90024) = 1;
  FUN_00729aa1();
  return;
}


