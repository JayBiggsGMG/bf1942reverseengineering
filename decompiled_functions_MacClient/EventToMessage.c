/*
 * Program: Battlefield 1942
 * Function: EventToMessage
 * Entry: 0000a690
 * Naming: semantic
 */


/* EventToMessage(EventRecord*, tagMSG*) */

void EventToMessage(EventRecord *param_1,tagMSG *param_2)

{
  ushort uVar1;
  code *pcVar3;
  undefined4 uVar4;
  ulonglong uVar2;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined4 local_20;
  
  pcVar3 = (code *)MacGetWindowsHook((HHOOK__ *)0x1);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  uVar4 = _GetTickCount();
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  local_20 = *(undefined4 *)(param_1 + 10);
  _GlobalToLocal(&local_20);
  PinMouseCoords((Point *)&local_20);
  *(int *)(param_2 + 0x14) = (int)local_20._2_2_;
  *(int *)(param_2 + 0x18) = (int)local_20._0_2_;
  *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)param_1;
  *(undefined4 *)(param_2 + 0x1e) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(param_2 + 0x26) = *(undefined4 *)(param_1 + 10);
  *(undefined2 *)(param_2 + 0x2a) = *(undefined2 *)(param_1 + 0xe);
  switch(*(undefined2 *)param_1) {
  case 0:
    *(undefined4 *)(param_2 + 4) = 0;
    uVar4 = GetActiveHWND();
    *(undefined4 *)param_2 = uVar4;
    break;
  case 1:
    uVar4 = GetHWNDfromMouseEvent(param_1);
    *(undefined4 *)param_2 = uVar4;
    AddMouseLocation(local_20,param_2);
    if (((uint)*(ushort *)(param_1 + 0xe) == (int)(short)DAT_0097e0c4) &&
       (uVar5 = _GetDblTime(), (uint)(*(int *)(param_1 + 6) - DAT_0097e0ce) <= uVar5)) {
      iVar6 = _abs((int)*(short *)(param_1 + 0xc) - (int)DAT_0097e0d2._2_2_);
      if (4 < iVar6) goto LAB_0000a814;
      iVar6 = _abs((int)*(short *)(param_1 + 10) - (int)DAT_0097e0d2._0_2_);
      if (4 < iVar6) goto LAB_0000a814;
      if ((*(ushort *)(param_1 + 0xe) & 0x1000) == 0) {
        *(undefined4 *)(param_2 + 4) = 0x203;
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0x206;
      }
    }
    else {
LAB_0000a814:
      if ((*(ushort *)(param_1 + 0xe) & 0x1000) == 0) {
        *(undefined4 *)(param_2 + 4) = 0x201;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0x204;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
      }
      DAT_0097e0c8 = *(undefined2 *)param_1;
      DAT_0097e0ca = *(undefined4 *)(param_1 + 2);
      DAT_0097e0ce = *(int *)(param_1 + 6);
      DAT_0097e0d2 = *(undefined4 *)(param_1 + 10);
      DAT_0097e0d6 = *(undefined2 *)(param_1 + 0xe);
    }
    FUN_0000a348(param_1,param_2);
    DAT_0097e0c4 = *(ushort *)(param_1 + 0xe);
    break;
  case 2:
    uVar4 = GetHWNDfromMouseEvent(param_1);
    *(undefined4 *)param_2 = uVar4;
    if ((DAT_0097e0c4 & 0x1000) == 0) {
      *(undefined4 *)(param_2 + 4) = 0x202;
    }
    else {
      *(undefined4 *)(param_2 + 4) = 0x205;
    }
    FUN_0000a348(param_1,param_2);
    AddMouseLocation(local_20,param_2);
    break;
  case 4:
    iVar6 = _GetFocus();
    *(int *)param_2 = iVar6;
    if (iVar6 == 0) {
      uVar4 = GetActiveHWND();
      *(undefined4 *)param_2 = uVar4;
    }
    *(undefined4 *)(param_2 + 4) = 0x101;
    uVar1 = (ushort)((uint)*(undefined4 *)(param_1 + 2) >> 8) & 0xff;
    uVar2 = MacToPCScanCode(uVar1);
    *(uint *)(param_2 + 0xc) =
         (uint)((uVar2 & 0xffffffff) << 0x11) & 0x1000000 |
         (uint)((uVar2 & 0xffffffff) << 0x10) & 0x7f0000;
    uVar5 = MacScanCodeToPCVirtual(uVar1);
    uVar5 = uVar5 & 0xffff;
    *(uint *)(param_2 + 8) = uVar5;
    if ((uVar5 == 0x79) || (uVar5 == 0x12)) {
      *(undefined4 *)(param_2 + 4) = 0x105;
    }
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(0,*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0xc) | 0x80000000);
    }
    break;
  case 5:
    *(undefined4 *)(param_2 + 0xc) = 1;
  case 3:
    iVar6 = _GetFocus();
    *(int *)param_2 = iVar6;
    if (iVar6 == 0) {
      uVar4 = GetActiveHWND();
      *(undefined4 *)param_2 = uVar4;
    }
    uVar1 = (ushort)((uint)*(undefined4 *)(param_1 + 2) >> 8) & 0xff;
    uVar2 = MacToPCScanCode(uVar1);
    *(uint *)(param_2 + 0xc) =
         *(uint *)(param_2 + 0xc) |
         (uint)((uVar2 & 0xffffffff) << 0x11) & 0x1000000 |
         (uint)((uVar2 & 0xffffffff) << 0x10) & 0x7f0000;
    uVar5 = MacScanCodeToPCVirtual(uVar1);
    uVar5 = uVar5 & 0xffff;
    *(uint *)(param_2 + 8) = uVar5;
    if ((uVar5 == 0x79) || (uVar5 == 0x12)) {
      *(undefined4 *)(param_2 + 4) = 0x104;
    }
    else {
      *(undefined4 *)(param_2 + 4) = 0x100;
    }
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    }
    break;
  case 6:
    iVar6 = GetHWNDFromWindowRef(*(OpaqueWindowPtr **)(param_1 + 2));
    *(int *)param_2 = iVar6;
    if (iVar6 == 0) {
      _BeginUpdate(*(undefined4 *)(param_1 + 2));
      _EndUpdate(*(undefined4 *)(param_1 + 2));
    }
    else {
      *(undefined4 *)(param_2 + 4) = 0xf;
      *(undefined4 *)(param_2 + 8) = 0;
    }
    break;
  case 8:
    uVar4 = GetHWNDFromWindowRef(*(OpaqueWindowPtr **)(param_1 + 2));
    *(undefined4 *)param_2 = uVar4;
    *(undefined4 *)(param_2 + 4) = 6;
    *(uint *)(param_2 + 8) = *(ushort *)(param_1 + 0xe) & 1;
    break;
  case 0xf:
    if ((*(uint *)(param_1 + 2) & 0xff000000) == 0xfa000000) {
      uVar4 = GetHWNDfromMouseEvent(param_1);
      *(undefined4 *)param_2 = uVar4;
      *(undefined4 *)(param_2 + 4) = 0x200;
      AddMouseLocation(local_20,param_2);
      FUN_0000a348(param_1,param_2);
      cVar7 = _Button();
      if (cVar7 != '\0') {
        if ((DAT_0097e0c4 & 0x1000) == 0) {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
        }
        else {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
        }
      }
    }
  }
  return;
}


