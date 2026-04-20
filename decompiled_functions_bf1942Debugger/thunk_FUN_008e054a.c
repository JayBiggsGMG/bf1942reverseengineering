/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_008e054a
 * Entry: 008e0fa3
 * Naming: address-based
 */


void thunk_FUN_008e054a(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = FUN_008df148();
  if (iVar1 != 0) {
    iVar1 = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    if (0 < *(int *)(in_ECX + 0x58)) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x58));
    }
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x58)) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x58));
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x14); puVar2 != *(undefined4 **)(in_ECX + 0x18);
        puVar2 = puVar2 + 1) {
      FUN_00832e4e(*puVar2,0x34);
    }
    FUN_008e02cf(0,0);
    *(undefined4 *)(in_ECX + 0x30) = 0;
    FUN_008e02cf(1,0);
  }
  return;
}


