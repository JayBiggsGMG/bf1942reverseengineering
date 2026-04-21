/*
 * Program: Battlefield 1942
 * Function: ASL::HandleMacOSEvent
 * Entry: 00005b7c
 * Naming: semantic
 */


/* ASL::HandleMacOSEvent(EventRecord*) */

longlong ASL::HandleMacOSEvent(EventRecord *param_1)

{
  ulonglong uVar1;
  undefined2 uVar5;
  OpaqueWindowPtr *pOVar3;
  char cVar6;
  int iVar4;
  undefined8 uVar2;
  longlong lVar7;
  OpaqueWindowPtr *local_40 [2];
  undefined1 auStack_38 [8];
  ushort local_30;
  short local_2e;
  ushort local_28;
  short local_26;
  short local_24;
  short local_22;
  ushort local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  
  lVar7 = 0;
  if (param_1 != (EventRecord *)0x0) {
    uVar1 = GameDisplay::HandleMacOSEvent(param_1);
    lVar7 = -((longlong)(-(uVar1 & 0xff) << 0x20) >> 0x3f);
    if (lVar7 == 0) {
      switch(*(undefined2 *)param_1) {
      case 1:
        lVar7 = 1;
        uVar5 = _FindWindow(*(undefined4 *)(param_1 + 10),local_40);
        switch(uVar5) {
        case 0:
          lVar7 = 0;
          break;
        case 1:
          _MenuSelect(*(undefined4 *)(param_1 + 10));
          _HiliteMenu(0);
          break;
        default:
          lVar7 = 0;
          break;
        case 3:
          pOVar3 = (OpaqueWindowPtr *)_FrontWindow();
          if (local_40[0] == pOVar3) {
            lVar7 = 0;
          }
          else {
            _SelectWindow(local_40[0]);
            lVar7 = 1;
          }
          break;
        case 4:
          cVar6 = GameDisplay::IsFullScreen();
          if (cVar6 == '\0') {
            uVar2 = _GetGrayRgn();
            _GetRegionBounds(uVar2,auStack_38);
            _InsetRect(auStack_38,4,4);
            _DragWindow(local_40[0],*(undefined4 *)(param_1 + 10),auStack_38);
            _GetWindowBounds(local_40[0],0x28,&local_30);
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _SendMessageA(uVar2,3,0,(longlong)local_2e | (ulonglong)local_30 << 0x10);
          }
          break;
        case 6:
          cVar6 = _TrackGoAway(local_40[0],*(undefined4 *)(param_1 + 10));
          if (cVar6 != '\0') {
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _PostMessageA(uVar2,0x10,0,0);
          }
          break;
        case 7:
          cVar6 = _TrackBox(local_40[0],*(undefined4 *)(param_1 + 10),7);
          pOVar3 = local_40[0];
          if (cVar6 != '\0') {
            iVar4 = _FrontWindow();
            _ZoomWindow(pOVar3,7,(ulonglong)(LZCOUNT(iVar4 - (int)pOVar3) << 0x20) >> 0x25);
            _GetWindowBounds(local_40[0],0x28,&local_28);
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _SendMessageA(uVar2,5,0,
                          (longlong)(short)(local_22 - local_26) |
                          ((longlong)local_24 - (longlong)(short)local_28 & 0xffffU) << 0x10);
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _SendMessageA(uVar2,3,0,(longlong)local_26 | (ulonglong)local_28 << 0x10);
          }
          break;
        case 8:
          cVar6 = _TrackBox(local_40[0],*(undefined4 *)(param_1 + 10),8);
          pOVar3 = local_40[0];
          if (cVar6 != '\0') {
            iVar4 = _FrontWindow();
            _ZoomWindow(pOVar3,8,(ulonglong)(LZCOUNT(iVar4 - (int)pOVar3) << 0x20) >> 0x25);
            _GetWindowBounds(local_40[0],0x28,&local_20);
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _SendMessageA(uVar2,5,0,
                          (longlong)(short)(local_1a - local_1e) |
                          ((longlong)local_1c - (longlong)(short)local_20 & 0xffffU) << 0x10);
            uVar2 = GetHWNDFromWindowRef(local_40[0]);
            _SendMessageA(uVar2,3,0,(longlong)local_1e | (ulonglong)local_20 << 0x10);
          }
        }
        break;
      case 3:
      case 5:
        if (((char)*(undefined4 *)(param_1 + 2) == '3') &&
           ((*(ushort *)(param_1 + 0xe) & 0xff00) == 0x300)) {
          ScreenShotToDisk(0,0,0,1);
        }
        else {
          if ((char)*(undefined4 *)(param_1 + 2) != '3') {
            return 0;
          }
          if ((*(ushort *)(param_1 + 0xe) & 0xff00) != 0x1200) {
            return 0;
          }
          ScreenShotToDisk(0,0,0,1);
        }
      case 4:
        lVar7 = 0;
        break;
      case 6:
        lVar7 = 0;
        break;
      case 0xf:
        if ((*(uint *)(param_1 + 2) & 0x1000000) != 0) {
          if ((*(uint *)(param_1 + 2) & 1) == 0) {
            SuspendApp();
          }
          else {
            ResumeApp();
          }
          lVar7 = 1;
        }
        break;
      case 0x17:
        _AEProcessAppleEvent(param_1);
        lVar7 = 1;
      }
    }
  }
  return lVar7;
}


