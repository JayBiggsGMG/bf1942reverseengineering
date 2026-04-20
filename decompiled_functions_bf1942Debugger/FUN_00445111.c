/*
 * Program: BF1942_r.exe
 * Function: FUN_00445111
 * Entry: 00445111
 * Naming: address-based
 */


undefined1 * FUN_00445111(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(DAT_00c1c248 + 0x524);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = DAT_00c1c248;
    *(undefined1 *)(DAT_00c1c248 + 0x3ee) = uVar1;
    *(undefined1 *)(iVar2 + 0x524) = uVar1;
  }
  return (undefined1 *)0x0;
}


