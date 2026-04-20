/*
 * Program: BF1942_r.exe
 * Function: FUN_005bcbdc
 * Entry: 005bcbdc
 * Naming: address-based
 */


void FUN_005bcbdc(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(char *)(in_ECX + 0x194) != '\0') {
    *(char *)(in_ECX + 0x194) = '\0';
    iVar2 = *(int *)(*(int *)(in_ECX + 0x180) + 0x30c);
    if (iVar2 != -1) {
      FUN_004d4d0e(iVar2);
      puVar1 = (undefined4 *)FUN_004d7054(iVar2);
      if ((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x2d) == '\x01')) {
        *puVar1 = 0;
      }
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 0x180) + 0x310);
    if (iVar2 != -1) {
      FUN_004d4d0e(iVar2);
      puVar1 = (undefined4 *)FUN_004d7054(iVar2);
      if ((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x2d) == '\x01')) {
        *puVar1 = 0;
      }
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 0x180) + 0x314);
    if (iVar2 != -1) {
      FUN_004d4d0e(iVar2);
      iVar2 = FUN_004d70b8(iVar2);
      if (iVar2 != 0) {
        puVar1 = *(undefined4 **)(iVar2 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)*puVar1;
        }
        if (puVar3 != puVar1) {
          do {
            FUN_005bdd3f(*(undefined4 *)(in_ECX + 400));
            FUN_005be004(0);
            puVar3 = (undefined4 *)*puVar3;
          } while (puVar3 != *(undefined4 **)(iVar2 + 4));
        }
      }
    }
  }
  return;
}


