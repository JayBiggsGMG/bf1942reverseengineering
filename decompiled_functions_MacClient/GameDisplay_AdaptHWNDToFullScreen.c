/*
 * Program: Battlefield 1942
 * Function: GameDisplay::AdaptHWNDToFullScreen
 * Entry: 00008a00
 * Naming: semantic
 */


/* GameDisplay::AdaptHWNDToFullScreen(HWND__*) */

void GameDisplay::AdaptHWNDToFullScreen(HWND__ *param_1)

{
  bool bVar1;
  char cVar3;
  ulonglong uVar2;
  undefined1 auStack_20 [8];
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  
  cVar3 = IsFullScreen();
  if (cVar3 != '\0') {
    bVar1 = false;
    if ((*(int *)param_1 != 0) && (param_1[4] != (HWND__)0x0)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = _GetWindowFromPort();
      if ((uVar2 & 0xffffffff) != 0) {
        _GetWindowBounds(uVar2,0x21,auStack_20);
        cVar3 = GetGameScreenBounds((Rect *)&local_18);
        if ((cVar3 != '\0') && (cVar3 = _EqualRect(auStack_20,&local_18), cVar3 == '\0')) {
          _MoveWindow_Win32(param_1,(longlong)local_16,(longlong)local_18,
                            (longlong)local_12 - (longlong)local_16,
                            (longlong)local_14 - (longlong)local_18,0);
        }
      }
    }
  }
  return;
}


