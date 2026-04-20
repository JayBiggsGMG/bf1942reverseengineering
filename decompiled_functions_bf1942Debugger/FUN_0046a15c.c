/*
 * Program: BF1942_r.exe
 * Function: FUN_0046a15c
 * Entry: 0046a15c
 * Naming: address-based
 */


undefined1 * FUN_0046a15c(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(DAT_00c1c248 + 0x2e0);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined1 *)(DAT_00c1c248 + 0x2e0) = uVar1;
  }
  return (undefined1 *)0x0;
}


