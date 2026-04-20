/*
 * Program: BF1942_r.exe
 * Function: FUN_00537131
 * Entry: 00537131
 * Naming: address-based
 */


undefined4 * FUN_00537131(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_00536efb();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0x158);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_00536efb();
    *(undefined4 *)(iVar2 + 0x158) = uVar1;
    *(undefined4 *)(iVar2 + 0x154) = uVar1;
  }
  return (undefined4 *)0x0;
}


