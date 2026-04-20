/*
 * Program: BF1942_r.exe
 * Function: FUN_0046a60e
 * Entry: 0046a60e
 * Naming: address-based
 */


undefined1 * FUN_0046a60e(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(DAT_00c1c248 + 0x2e2);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined1 *)(DAT_00c1c248 + 0x2e2) = uVar1;
  }
  return (undefined1 *)0x0;
}


