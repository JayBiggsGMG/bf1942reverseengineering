/*
 * Program: Battlefield 1942
 * Function: _SetActiveWindow
 * Entry: 0002bc94
 * Naming: semantic
 */


ulonglong _SetActiveWindow(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  uVar1 = _GetActiveWindow();
  if ((((param_1 & 0xffffffff) != 0) && ((param_1 & 0xffffffff) != (uVar1 & 0xffffffff))) &&
     (lVar2 = GetWindowRefFromHWND((HWND__ *)param_1), lVar2 != 0)) {
    if ((uVar1 & 0xffffffff) != 0) {
      _SendMessageA(uVar1,6,0,0);
    }
    _SelectWindow(lVar2);
    _SendMessageA(param_1,6,1,0);
  }
  return uVar1;
}


