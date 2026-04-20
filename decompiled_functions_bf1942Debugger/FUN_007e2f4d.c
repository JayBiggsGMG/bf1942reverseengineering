/*
 * Program: BF1942_r.exe
 * Function: FUN_007e2f4d
 * Entry: 007e2f4d
 * Naming: address-based
 */


undefined1 * FUN_007e2f4d(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1();
    iVar2 = FUN_00801063();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x18e);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007ff5c1();
    iVar2 = FUN_00801063();
    *(undefined1 *)(iVar2 + 0x18e) = uVar1;
  }
  return (undefined1 *)0x0;
}


