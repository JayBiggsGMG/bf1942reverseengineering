// Function: FUN_004b3260
// Address: 004b3260


void __thiscall FUN_004b3260(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if ((*(char *)(param_1 + 0x100) == '\0') && (*(int *)(DAT_00971eac + 0x218) != 0)) {
    uVar6 = 0;
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*puVar1;
    }
    if (puVar7 != puVar1) {
      do {
        piVar4 = (int *)FUN_00406a20();
        cVar2 = (**(code **)(*piVar4 + 0x58))();
        if (cVar2 == '\0') {
          iVar5 = FUN_00406a20();
          if (*(char *)(iVar5 + 0x1a8) != '\0') {
            uVar6 = uVar6 + 1;
          }
        }
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != *(undefined4 **)(iVar3 + 4));
    }
    if (*(int *)(param_1 + 0x58) == 3) {
      if (*(uint *)(param_1 + 0xfc) <= uVar6) {
        *(undefined1 *)(param_1 + 0x100) = 1;
      }
    }
    else if (*(uint *)(param_1 + 0xfc) <= uVar6) {
      *(undefined1 *)(param_1 + 0x100) = 1;
      (**(code **)(*(int *)(param_1 + 0x144) + 0x160))();
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0x58);
  if (iVar3 == 3) {
    FUN_004a91d0(param_2);
    FUN_004b6450();
    return;
  }
  if (iVar3 == 1) {
    FUN_004b1160(param_2);
    FUN_004b6450();
    return;
  }
  if (iVar3 == 2) {
    FUN_004b2ef0(param_2);
    FUN_004b6450();
    return;
  }
  if (iVar3 == 5) {
    FUN_004b2ef0(param_2);
  }
  FUN_004b6450();
  return;
}


