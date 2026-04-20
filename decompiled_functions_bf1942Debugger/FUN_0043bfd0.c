/*
 * Program: BF1942_r.exe
 * Function: FUN_0043bfd0
 * Entry: 0043bfd0
 * Naming: address-based
 */


undefined4 * FUN_0043bfd0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(*(int *)(DAT_00c1c248 + 0x128) + 0x824);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077f00d(uVar1);
  }
  return (undefined4 *)0x0;
}


