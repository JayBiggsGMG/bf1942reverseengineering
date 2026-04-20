/*
 * Program: BF1942_r.exe
 * Function: FUN_0078f97a
 * Entry: 0078f97a
 * Naming: address-based
 */


undefined4 FUN_0078f97a(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007aa3ac(uVar1);
  }
  return 0;
}


