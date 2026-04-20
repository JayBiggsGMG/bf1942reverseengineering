/*
 * Program: BF1942_r.exe
 * Function: FUN_00468625
 * Entry: 00468625
 * Naming: address-based
 */


undefined1 * FUN_00468625(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xd9);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined1 *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xd9) = uVar1;
  }
  return (undefined1 *)0x0;
}


