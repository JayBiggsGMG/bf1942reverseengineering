/*
 * Program: BF1942_r.exe
 * Function: FUN_007c83f3
 * Entry: 007c83f3
 * Naming: address-based
 */


undefined1 * FUN_007c83f3(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_007f51a6();
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 1) {
      return (undefined1 *)0x0;
    }
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_007f519c(uVar1);
  }
  *(undefined1 *)(in_ECX + 0xa4) = uVar1;
  return (undefined1 *)(in_ECX + 0xa4);
}


