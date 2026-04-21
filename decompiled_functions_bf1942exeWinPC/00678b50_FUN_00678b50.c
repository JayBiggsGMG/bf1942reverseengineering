// Function: FUN_00678b50
// Address: 00678b50


void __thiscall
FUN_00678b50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_7;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x48) = param_5;
  *(undefined4 *)(param_1 + 0x34) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar2 = FUN_006710d0(param_6);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined2 *)(param_1 + 0x66) = 100;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 4) = DAT_00917cfc;
  *(undefined1 *)(param_1 + 8) = 1;
  uVar2 = FUN_00623e40();
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  FUN_00670c20(*(undefined4 *)(param_1 + 0x3c));
  iVar3 = FUN_00623e40();
  *(int *)(param_1 + 0x54) = iVar3;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if ((*(int *)(param_1 + 0x20) == 0) && (uVar5 = 0, *(int *)(param_1 + 0x48) != 0)) {
    do {
      uVar8 = *(uint *)(param_1 + 0x4c) >> ((byte)uVar5 & 0x1f);
      uVar4 = uVar8;
      if (uVar8 == 0) {
        uVar4 = 1;
      }
      uVar6 = *(uint *)(param_1 + 0x50) >> ((byte)uVar5 & 0x1f);
      uVar7 = uVar6;
      if (uVar6 == 0) {
        uVar7 = 1;
      }
      *(uint *)(param_1 + 0x5c) =
           *(int *)(param_1 + 0x5c) + (*(int *)(param_1 + 0x58) * uVar7 * uVar4 >> 3);
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + (uVar6 * uVar8 * iVar3 >> 3);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x48));
  }
  if (((((*(int *)(param_1 + 0x84) != 0) && (DAT_009a2390 != 0)) && (DAT_009a2394 != (int *)0x0)) ||
      (*(undefined1 *)(param_1 + 0xa8) = 0, DAT_009a2394 != (int *)0x0)) &&
     (cVar1 = (**(code **)(*DAT_009a2394 + 0x14))(param_1 + 0x70), cVar1 != '\0')) {
    FUN_006786d0();
  }
  return;
}


