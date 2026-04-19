// Function: FUN_006075d0
// Address: 006075d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006075d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_009c8ba8;
  for (iVar1 = 0x24c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xdededede;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)&DAT_009c00f0;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_009bfef0;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_009bfeec = 0;
  _DAT_009c0188 = 0;
  DAT_009c018c = 0;
  DAT_009c0190 = 0;
  DAT_009c0194 = 0;
  puVar2 = &DAT_009bfe58;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 1;
  }
  DAT_009c0174 = 0;
  DAT_009c017c = &DAT_009c01d8;
  DAT_009c0178 = (int *)(**(code **)(*DAT_009a99d4 + 8))(DAT_00914b50);
  DAT_009c0184 = (**(code **)(*DAT_009c0178 + 0x1c4))();
  FUN_00606100();
  return;
}


