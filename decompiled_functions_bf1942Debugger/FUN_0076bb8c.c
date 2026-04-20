/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bb8c
 * Entry: 0076bb8c
 * Naming: address-based
 */


undefined1 FUN_0076bb8c(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  int *piVar7;
  uint local_c;
  
  local_c = 0;
  uVar2 = 1;
  iVar4 = FUN_0050cb7f();
  if (iVar4 != 0) {
    do {
      iVar4 = FUN_0076b420(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + local_c * 4));
      puVar1 = *(undefined4 **)(iVar4 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)*puVar1;
      }
      if (puVar6 != puVar1) {
        do {
          cVar3 = (**(code **)(*(int *)puVar6[2] + 0x18))();
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          puVar6 = (undefined4 *)*puVar6;
        } while (puVar6 != *(undefined4 **)(iVar4 + 4));
      }
      local_c = local_c + 1;
      uVar5 = FUN_0050cb7f();
    } while (local_c < uVar5);
  }
  piVar7 = (int *)(in_ECX + 0x2c);
  iVar4 = 2;
  do {
    puVar1 = (undefined4 *)*piVar7;
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    if (puVar6 != puVar1) {
      do {
        cVar3 = (**(code **)(*(int *)puVar6[2] + 0x18))();
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != (undefined4 *)*piVar7);
    }
    piVar7 = piVar7 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar2;
}


