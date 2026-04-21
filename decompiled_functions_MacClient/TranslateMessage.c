/*
 * Program: Battlefield 1942
 * Function: _TranslateMessage
 * Entry: 0002a4b8
 * Naming: semantic
 */


undefined8 _TranslateMessage(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  ulonglong uVar7;
  
  if ((param_1[1] == 0x100) || (param_1[1] == 0x104)) {
    if ((*(short *)(param_1 + 7) == 3) || (*(short *)(param_1 + 7) == 5)) {
      uVar7 = (ulonglong)*(uint *)((int)param_1 + 0x1e) & 0xff;
      if (((((uVar7 < 0x20) || (uVar7 == 0x7f)) && (uVar7 != 0x1b)) &&
          ((uVar7 != 3 && (uVar7 != 0xd)))) && (uVar7 != 8)) {
        uVar5 = 0;
      }
      else {
        if (uVar7 == 3) {
          uVar7 = 0xd;
        }
        if ((*(ushort *)((int)param_1 + 0x2a) & 0x100) != 0) {
          if ((uVar7 < 0x41) || (0x5f < uVar7)) {
            if ((uVar7 < 0x61) || (0x7a < uVar7)) {
              return 0;
            }
            uVar7 = uVar7 - 0x60;
          }
          else {
            uVar7 = uVar7 - 0x40;
          }
        }
        uVar5 = _PostMessageA(*param_1,0x102,uVar7,1);
        iVar4 = DAT_0097f238;
        if ((int)uVar5 != 0) {
          do {
            iVar6 = iVar4;
            iVar4 = *(int *)(iVar6 + 0x2c);
          } while (*(int *)(iVar6 + 0x2c) != 0);
          uVar2 = *(undefined4 *)((int)param_1 + 0x1e);
          *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(param_1 + 7);
          uVar3 = *(undefined4 *)((int)param_1 + 0x22);
          *(undefined4 *)(iVar6 + 0x1e) = uVar2;
          uVar2 = *(undefined4 *)((int)param_1 + 0x26);
          *(undefined4 *)(iVar6 + 0x22) = uVar3;
          uVar1 = *(undefined2 *)((int)param_1 + 0x2a);
          *(undefined4 *)(iVar6 + 0x26) = uVar2;
          *(undefined2 *)(iVar6 + 0x2a) = uVar1;
        }
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


