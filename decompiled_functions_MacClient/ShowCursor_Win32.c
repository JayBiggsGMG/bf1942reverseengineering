/*
 * Program: Battlefield 1942
 * Function: _ShowCursor_Win32
 * Entry: 0002be3c
 * Naming: semantic
 */


int _ShowCursor_Win32(int param_1)

{
  ulonglong uVar1;
  
  if (param_1 == 0) {
    _sWinCursorLevel = _sWinCursorLevel - 1;
    if (_sWinCursorLevel == -1) {
      _HideCursor();
    }
  }
  else {
    uVar1 = (ulonglong)_sWinCursorLevel;
    _sWinCursorLevel = (uint)(uVar1 + 1);
    if (uVar1 + 1 == 0) {
      if (_sCurrentCursor_Old != (undefined4 *)0x0) {
        _HLock();
        _SetCursor(*_sCurrentCursor_Old);
        _HUnlock(_sCurrentCursor_Old);
      }
      _ShowCursor();
    }
  }
  return _sWinCursorLevel;
}


