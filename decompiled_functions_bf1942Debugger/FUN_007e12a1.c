/*
 * Program: BF1942_r.exe
 * Function: FUN_007e12a1
 * Entry: 007e12a1
 * Naming: address-based
 */


undefined1 * FUN_007e12a1(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_007ff5c1();
    *(undefined1 *)(iVar2 + 0x24) = uVar1;
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


