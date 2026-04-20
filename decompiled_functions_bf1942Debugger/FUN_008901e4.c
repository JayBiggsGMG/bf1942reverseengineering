/*
 * Program: BF1942_r.exe
 * Function: FUN_008901e4
 * Entry: 008901e4
 * Naming: address-based
 */


void FUN_008901e4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    cVar1 = (**(code **)(*DAT_00d349e0 + 0x6c))();
    if (cVar1 != '\0') {
      uVar4 = 0;
      iVar2 = FUN_0088ebcb();
      if (iVar2 != 0) {
        do {
          FUN_008cac04();
          uVar4 = uVar4 + 1;
          uVar3 = FUN_0088ebcb();
        } while (uVar4 < uVar3);
      }
    }
    *(undefined1 *)(in_ECX + 8) = 0;
    FUN_008c1b81(10,in_ECX + 0x10);
  }
  cVar1 = (**(code **)(*DAT_00d349e0 + 0x6c))();
  if (cVar1 != '\0') {
    uVar4 = 0;
    iVar2 = FUN_0088ebcb();
    if (iVar2 != 0) {
      do {
        FUN_008caf84();
        uVar4 = uVar4 + 1;
        uVar3 = FUN_0088ebcb();
      } while (uVar4 < uVar3);
    }
  }
  return;
}


