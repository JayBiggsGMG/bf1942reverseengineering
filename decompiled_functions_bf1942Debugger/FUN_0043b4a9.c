/*
 * Program: BF1942_r.exe
 * Function: FUN_0043b4a9
 * Entry: 0043b4a9
 * Naming: address-based
 */


undefined1 * FUN_0043b4a9(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_0077e848();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077f079(uVar1);
  }
  return (undefined1 *)0x0;
}


