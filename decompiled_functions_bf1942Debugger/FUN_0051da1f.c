/*
 * Program: BF1942_r.exe
 * Function: FUN_0051da1f
 * Entry: 0051da1f
 * Naming: address-based
 */


void FUN_0051da1f(void)

{
  int in_ECX;
  
  FUN_0051d9f7();
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined8 *)(in_ECX + 0x20) = 0xc059000000000000;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}


