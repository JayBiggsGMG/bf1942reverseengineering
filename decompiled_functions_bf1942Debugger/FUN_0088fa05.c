/*
 * Program: BF1942_r.exe
 * Function: FUN_0088fa05
 * Entry: 0088fa05
 * Naming: address-based
 */


undefined4 FUN_0088fa05(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  char local_5;
  
  FUN_007ff5c1();
  local_5 = (char)((uint)in_ECX >> 0x18);
  iVar3 = FUN_007ff5c7();
  if (*(char *)(in_ECX + 0x260) != '\0') {
    *(undefined1 *)(in_ECX + 0x25f) = 0;
    *(undefined1 *)(in_ECX + 0x260) = 0;
    *(undefined4 *)(in_ECX + 0x264) = *(undefined4 *)(iVar3 + 4);
    FUN_008ab941();
    FUN_008ab941();
  }
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x264) + 0x18))
            (*(undefined4 *)(in_ECX + 0x214),*(undefined4 *)(in_ECX + 4));
  if ((*(char *)(in_ECX + 0x25f) == '\0') && (local_5 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  iVar1 = *(int *)(in_ECX + 0x214);
  *(undefined1 *)(in_ECX + 0x25f) = uVar2;
  if (*(int *)(**(int **)(in_ECX + 0x264) + 0x70 + iVar1 * 4) == 0) {
    uVar4 = FUN_00830e9b(iVar1);
  }
  else {
    uVar4 = FUN_00830e9b(iVar1);
  }
  FUN_008ab909(uVar4);
  *(int *)(in_ECX + 0x264) = *(int *)(in_ECX + 0x264) + 4;
  if (*(undefined4 **)(in_ECX + 0x264) == *(undefined4 **)(iVar3 + 8)) {
    if ((*(char *)(in_ECX + 0x25f) != '\0') &&
       (puVar5 = *(undefined4 **)(iVar3 + 4), puVar5 != *(undefined4 **)(iVar3 + 8))) {
      do {
        (**(code **)(*(int *)*puVar5 + 0x68))(*(undefined4 *)(in_ECX + 0x214));
        FUN_00830e21(*(undefined4 *)(in_ECX + 0x214));
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)(iVar3 + 8));
    }
    *(undefined1 *)(in_ECX + 0x260) = 1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


