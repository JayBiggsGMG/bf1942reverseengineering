/*
 * Program: BF1942_r.exe
 * Function: FUN_004f886d
 * Entry: 004f886d
 * Naming: address-based
 */


undefined4 * FUN_004f886d(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = (**(code **)(*DAT_00c25a68 + 0x14))();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 4);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = (**(code **)(*DAT_00c25a68 + 0x14))();
    *(undefined4 *)(iVar2 + 4) = uVar1;
  }
  return (undefined4 *)0x0;
}


