/*
 * Program: Battlefield 1942
 * Function: _PeekMessageA
 * Entry: 0002a1e0
 * Naming: semantic
 */


undefined8 _PeekMessageA(tagMSG *param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  ushort uVar4;
  undefined1 uVar5;
  char cVar6;
  void *pvVar7;
  undefined1 uVar8;
  char cVar10;
  char cVar11;
  undefined8 uVar9;
  void *pvVar12;
  undefined2 local_50;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined2 local_42;
  
  MacYield();
  cVar6 = ASL::mGenerateMouseMovedEvents;
  uVar5 = ASL::mGenerateUpdateEvents;
  cVar11 = ASL::mGenerateModifierKeyEvents;
  uVar4 = ASL::mEventMask;
  if ((param_3 == 0) && (param_4 == 0)) {
    param_4 = 0xffff;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  pvVar7 = DAT_0097f238;
  pvVar12 = (void *)0x0;
  while( true ) {
    pvVar2 = pvVar7;
    if (pvVar2 == (void *)0x0) {
      uVar8 = 0;
      if (((ASL::mGenerateMouseMovedEvents != '\0') && (param_3 < 0x201)) && (0x1ff < param_4)) {
        uVar8 = 1;
      }
      bVar3 = ASL::mGenerateModifierKeyEvents != '\0';
      ASL::mGenerateModifierKeyEvents = 0;
      if (((bVar3) && (param_3 < 0x102)) && (0xff < param_4)) {
        ASL::mGenerateModifierKeyEvents = 1;
      }
      if ((0xf < param_3) || (param_4 < 0xf)) {
        ASL::mGenerateUpdateEvents = 0;
        ASL::mEventMask = ASL::mEventMask & 0xffbf;
      }
      ASL::mGenerateMouseMovedEvents = uVar8;
      cVar10 = ASL::GetMacOSEvent((EventRecord *)&local_50);
      ASL::mEventMask = uVar4;
      ASL::mGenerateModifierKeyEvents = cVar11;
      ASL::mGenerateUpdateEvents = uVar5;
      ASL::mGenerateMouseMovedEvents = cVar6;
      if (cVar10 == '\0') {
        if (((param_3 < 0x114) && (0x112 < param_4)) &&
           (cVar11 = PeekTimerQueue(param_1,param_5), cVar11 != '\0')) {
          uVar9 = 1;
        }
        else {
          ASL::HandleMacOSEvent((EventRecord *)&local_50);
          EventToMessage((EventRecord *)&local_50,param_1);
          uVar9 = 0;
        }
      }
      else {
        cVar11 = ASL::HandleMacOSEvent((EventRecord *)&local_50);
        if (cVar11 == '\0') {
          EventToMessage((EventRecord *)&local_50,param_1);
          if (((param_5 == 0) || (*(uint *)(param_1 + 4) < param_3)) ||
             (param_4 < *(uint *)(param_1 + 4))) {
            QueueMSG(param_1);
          }
          else {
            _gLastMessageTime = *(undefined4 *)(param_1 + 0x10);
            _gCurrentMacEvent = local_50;
            DAT_0097f332 = local_4e;
            DAT_0097f336 = local_4a;
            DAT_0097f33a = local_46;
            DAT_0097f33e = local_42;
          }
          uVar9 = 0;
          if ((param_3 <= *(uint *)(param_1 + 4)) && (*(uint *)(param_1 + 4) <= param_4)) {
            uVar9 = 1;
          }
        }
        else {
          EventToMessage((EventRecord *)&local_50,param_1);
          uVar9 = 0;
        }
      }
      return uVar9;
    }
    uVar1 = *(uint *)((int)pvVar2 + 4);
    if ((uVar1 == 0x12) || ((param_3 <= uVar1 && (uVar1 <= param_4)))) break;
    pvVar7 = *(void **)((int)pvVar2 + 0x2c);
    pvVar12 = pvVar2;
  }
  _BlockMoveData(pvVar2,param_1,0x2c);
  if (param_5 != 0) {
    if (pvVar12 != (void *)0x0) {
      *(undefined4 *)((int)pvVar12 + 0x2c) = *(undefined4 *)((int)pvVar2 + 0x2c);
    }
    if (pvVar2 == DAT_0097f238) {
      DAT_0097f238 = *(void **)((int)pvVar2 + 0x2c);
    }
    _free(pvVar2);
    _gCurrentMacEvent = *(undefined2 *)(param_1 + 0x1c);
    DAT_0097f332 = *(undefined4 *)(param_1 + 0x1e);
    DAT_0097f336 = *(undefined4 *)(param_1 + 0x22);
    DAT_0097f33a = *(undefined4 *)(param_1 + 0x26);
    DAT_0097f33e = *(undefined2 *)(param_1 + 0x2a);
  }
  return 1;
}


