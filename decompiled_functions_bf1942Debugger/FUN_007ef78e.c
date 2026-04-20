/*
 * Program: BF1942_r.exe
 * Function: FUN_007ef78e
 * Entry: 007ef78e
 * Naming: address-based
 */


undefined1 * FUN_007ef78e(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_007f9940();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0xd);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_007f9940();
    *(undefined1 *)(iVar2 + 0xd) = uVar1;
  }
  return (undefined1 *)0x0;
}


