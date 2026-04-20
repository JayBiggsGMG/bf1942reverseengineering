/*
 * Program: BF1942_r.exe
 * Function: FUN_007ab7f3
 * Entry: 007ab7f3
 * Naming: address-based
 */


undefined1 FUN_007ab7f3(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    return 1;
  }
  *(undefined1 *)(in_ECX + 0x60) = 1;
  uVar1 = FUN_007aad0b();
  *(undefined4 *)(DAT_00c1de90 + 0x278) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  return uVar1;
}


