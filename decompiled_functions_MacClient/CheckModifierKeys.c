/*
 * Program: Battlefield 1942
 * Function: CheckModifierKeys
 * Entry: 0000a4c8
 * Naming: semantic
 */


/* CheckModifierKeys(EventRecord*) */

undefined8 CheckModifierKeys(EventRecord *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0097e0d8;
  uVar1 = *(ushort *)(param_1 + 0xe) & 0x1f00 ^ uVar4;
  if (uVar1 != 0) {
    iVar2 = (int)LZCOUNT(uVar1) + -0x10;
    if (iVar2 == 5) {
      DAT_0097e0d8 = (ushort)(uVar4 ^ 0x400);
      uVar3 = 4;
      if (((uVar4 ^ 0x400) & 0x400) != 0) {
        uVar3 = 3;
      }
      *(undefined2 *)param_1 = uVar3;
      *(undefined **)(param_1 + 2) = &DAT_00003900;
      return 1;
    }
    if (iVar2 < 5) {
      if (iVar2 == 3) {
        DAT_0097e0d8 = DAT_0097e0d8 ^ 0x1000;
        return 1;
      }
      if (2 < iVar2) {
        DAT_0097e0d8 = (ushort)(uVar4 ^ 0x800);
        uVar3 = 4;
        if (((uVar4 ^ 0x800) & 0x800) != 0) {
          uVar3 = 3;
        }
        *(undefined2 *)param_1 = uVar3;
        *(undefined **)(param_1 + 2) = &DAT_00003a00;
        return 1;
      }
    }
    else {
      if (iVar2 == 7) {
        DAT_0097e0d8 = (ushort)(uVar4 ^ 0x100);
        uVar3 = 4;
        if (((uVar4 ^ 0x100) & 0x100) != 0) {
          uVar3 = 3;
        }
        *(undefined2 *)param_1 = uVar3;
        *(undefined4 *)(param_1 + 2) = 0x3700;
        return 1;
      }
      if (iVar2 < 7) {
        DAT_0097e0d8 = (ushort)(uVar4 ^ 0x200);
        uVar3 = 4;
        if (((uVar4 ^ 0x200) & 0x200) != 0) {
          uVar3 = 3;
        }
        *(undefined2 *)param_1 = uVar3;
        *(undefined4 *)(param_1 + 2) = 0x3800;
        return 1;
      }
    }
  }
  return 0;
}


