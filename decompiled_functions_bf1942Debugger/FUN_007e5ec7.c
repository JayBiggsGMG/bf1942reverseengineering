/*
 * Program: BF1942_r.exe
 * Function: FUN_007e5ec7
 * Entry: 007e5ec7
 * Naming: address-based
 */


undefined4 * FUN_007e5ec7(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_007e5e44();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 4);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_007e5e44();
    *(undefined4 *)(iVar2 + 4) = uVar1;
  }
  return (undefined4 *)0x0;
}


