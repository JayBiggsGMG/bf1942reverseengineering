/*
 * Program: BF1942_r.exe
 * Function: FUN_007a9c0b
 * Entry: 007a9c0b
 * Naming: address-based
 */


void FUN_007a9c0b(undefined4 param_1)

{
  int in_ECX;
  
  FUN_007800c2();
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  if (*(char *)(in_ECX + 0x10) == '\0') {
    *(undefined4 *)(in_ECX + 8) = param_1;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined1 *)(in_ECX + 0x10) = 1;
    *(undefined1 *)(in_ECX + 0x11) = 1;
    *(undefined4 *)(in_ECX + 0x1c) = 0x3fc00000;
  }
  else {
    *(undefined1 *)(in_ECX + 0x10) = 0;
    *(undefined1 *)(in_ECX + 0x11) = 0;
  }
  FUN_007800cd(0);
  *(undefined4 *)(DAT_00c1c248 + 0x170) = param_1;
  FUN_0077bce0();
  return;
}


