/*
 * Program: Battlefield 1942
 * Function: MacForceWin32CursorLevel
 * Entry: 0002bfa8
 * Naming: semantic
 */


/* MacForceWin32CursorLevel(int) */

int MacForceWin32CursorLevel(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _sWinCursorLevel;
  iVar2 = _sWinCursorLevel;
  if (_sWinCursorLevel < param_1) {
    while (iVar2 < param_1) {
      _ShowCursor_Win32(1);
      iVar2 = iVar2 + 1;
    }
  }
  else if (param_1 < _sWinCursorLevel) {
    while (param_1 < iVar2) {
      _ShowCursor_Win32(0);
      iVar2 = iVar2 + -1;
    }
  }
  return iVar1;
}


