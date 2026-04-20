/*
 * Program: BF1942_r.exe
 * Function: FUN_0043a90e
 * Entry: 0043a90e
 * Naming: address-based
 */


undefined4 * FUN_0043a90e(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_0077e747();
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077ed56(uVar1);
  }
  return (undefined4 *)0x0;
}


