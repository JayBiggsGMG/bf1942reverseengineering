/*
 * Program: BF1942_r.exe
 * Function: FUN_007e667a
 * Entry: 007e667a
 * Naming: address-based
 */


undefined4 * FUN_007e667a(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_007e5e44();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x14);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007e5e44(uVar2);
    FUN_00831efc(uVar2);
  }
  return (undefined4 *)0x0;
}


