/*
 * Program: BF1942_r.exe
 * Function: FUN_005bcb1f
 * Entry: 005bcb1f
 * Naming: address-based
 */


void FUN_005bcb1f(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if (*(char *)(in_ECX + 0x194) != '\x01') {
    *(char *)(in_ECX + 0x194) = '\x01';
    iVar3 = *(int *)(*(int *)(in_ECX + 0x180) + 0x30c);
    if ((iVar3 != -1) &&
       (((iVar1 = *(int *)(*(int *)(in_ECX + 0x180) + 0x310), iVar1 == -1 ||
         (*(int *)(in_ECX + 400) == 1)) || (iVar3 = iVar1, *(int *)(in_ECX + 400) == 2)))) {
      FUN_004d4d0e(iVar3);
      puVar2 = (undefined4 *)FUN_004d7054(iVar3);
      if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)puVar2 + 0x2d) == '\x01')) {
        *puVar2 = *(undefined4 *)(in_ECX + 400);
      }
    }
    iVar3 = *(int *)(*(int *)(in_ECX + 0x180) + 0x314);
    if (iVar3 != -1) {
      FUN_004d4d0e(iVar3);
      iVar3 = FUN_004d70b8(iVar3);
      if (iVar3 != 0) {
        puVar2 = *(undefined4 **)(iVar3 + 4);
        if (puVar2 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)*puVar2;
        }
        if (puVar4 != puVar2) {
          do {
            FUN_005bdd3f(*(undefined4 *)(in_ECX + 400));
            FUN_005be004(1);
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != *(undefined4 **)(iVar3 + 4));
        }
      }
    }
  }
  return;
}


