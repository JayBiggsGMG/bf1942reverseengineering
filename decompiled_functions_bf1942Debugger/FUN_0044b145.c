/*
 * Program: BF1942_r.exe
 * Function: FUN_0044b145
 * Entry: 0044b145
 * Naming: address-based
 */


undefined1 * FUN_0044b145(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(DAT_00c1c248 + 0x724);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined1 *)(DAT_00c1c248 + 0x724) = uVar1;
  }
  return (undefined1 *)0x0;
}


