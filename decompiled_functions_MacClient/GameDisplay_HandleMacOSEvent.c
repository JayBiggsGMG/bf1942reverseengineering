/*
 * Program: Battlefield 1942
 * Function: GameDisplay::HandleMacOSEvent
 * Entry: 00008b54
 * Naming: semantic
 */


/* GameDisplay::HandleMacOSEvent(EventRecord*) */

undefined8 GameDisplay::HandleMacOSEvent(EventRecord *param_1)

{
  short sVar1;
  char cVar3;
  ulonglong uVar2;
  undefined8 uVar4;
  int local_20 [8];
  
  uVar4 = 0;
  cVar3 = IsFullScreen();
  if (cVar3 != '\0') {
    sVar1 = *(short *)param_1;
    if (sVar1 == 1) {
      _FindWindow(*(undefined4 *)(param_1 + 10),local_20);
      if (local_20[0] == mBlankingWindow) {
        uVar4 = 1;
      }
    }
    else if (sVar1 == 8) {
      if ((*(int *)(param_1 + 2) == mBlankingWindow) && ((*(ushort *)(param_1 + 0xe) & 1) != 0)) {
        _SendBehind(mBlankingWindow,0);
      }
    }
    else if ((sVar1 == 0xf) && ((*(uint *)(param_1 + 2) & 0x1000000) != 0)) {
      uVar2 = HWND_Mac::GetMainHWND();
      if ((*(uint *)(param_1 + 2) & 1) == 0) {
        if ((uVar2 & 0xffffffff) != 0) {
          _ShowWindow_Win32(uVar2,0);
        }
        if (mBlankingWindow != 0) {
          _HideWindow();
        }
      }
      else {
        if (mBlankingWindow != 0) {
          AdaptBlankingWindowToDesktop();
          _ShowWindow(mBlankingWindow);
        }
        if ((uVar2 & 0xffffffff) != 0) {
          _ShowWindow_Win32(uVar2,5);
        }
      }
    }
  }
  return uVar4;
}


