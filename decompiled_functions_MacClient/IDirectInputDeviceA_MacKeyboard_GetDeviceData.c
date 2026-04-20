/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::GetDeviceData
 * Entry: 0000f23c
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::GetDeviceData(unsigned long, DIDEVICEOBJECTDATA*, unsigned
   long*, unsigned long) */

undefined8
IDirectInputDeviceA_MacKeyboard::GetDeviceData
          (ulong param_1,DIDEVICEOBJECTDATA *param_2,ulong *param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  short sVar10;
  undefined1 auStack_50 [80];
  
  iVar6 = 0;
  if (param_2 == (DIDEVICEOBJECTDATA *)0x0) {
    uVar3 = 0xffffffff80070057;
  }
  else if (param_4 == 0) {
    uVar3 = 0xffffffff80070057;
  }
  else if (*(int *)param_4 == 0) {
    uVar3 = 0xffffffff80070057;
  }
  else {
    _GetKeys(auStack_50);
    _memcpy((void *)(param_1 + 0x20),auStack_50,0x10);
    iVar7 = 0;
    sVar10 = 0;
    do {
      bVar1 = *(byte *)(param_1 + iVar7 + 0x10);
      bVar2 = *(byte *)(param_1 + iVar7 + 0x20);
      if (bVar1 != bVar2) {
        lVar8 = 7;
        do {
          uVar5 = 1 << ((uint)lVar8 & 0x3f);
          uVar9 = bVar1 & uVar5;
          if (uVar9 != (bVar2 & uVar5)) {
            iVar6 = iVar6 + 1;
            if (param_3 != (ulong *)0x0) {
              uVar4 = _GetTickCount();
              param_3[2] = uVar4;
              uVar4 = *(int *)(param_1 + 0xc) + 1;
              *(ulong *)(param_1 + 0xc) = uVar4;
              param_3[3] = uVar4;
              uVar5 = MacToPCScanCode((short)lVar8 + sVar10);
              *param_3 = uVar5 & 0xff;
              if (uVar9 == 0) {
                param_3[1] = 0x80;
              }
              else {
                param_3[1] = 0;
              }
            }
          }
        } while ((iVar6 != *(int *)param_4 + -1) && (lVar8 = lVar8 + -1, -1 < lVar8));
      }
      if (iVar6 == *(int *)param_4 + -1) break;
      iVar7 = iVar7 + 1;
      sVar10 = sVar10 + 8;
    } while (iVar7 < 0x10);
    *(int *)param_4 = iVar6;
    _memcpy((void *)(param_1 + 0x10),(void *)(param_1 + 0x20),0x10);
    uVar3 = 0;
  }
  return uVar3;
}


