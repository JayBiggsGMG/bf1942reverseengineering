/*
 * Program: Battlefield 1942
 * Function: _SetCursor_Win32
 * Entry: 0002bee0
 * Naming: semantic
 */


undefined4 * _SetCursor_Win32(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_1 == (undefined4 *)0x0) && (param_1 = DAT_0097f1d4, DAT_0097f1d4 == (undefined4 *)0x0))
  {
    DAT_0097f1d4 = (undefined4 *)_GetResource(0x43555253,4000);
    param_1 = DAT_0097f1d4;
  }
  puVar1 = _sCurrentCursor_Old;
  puVar2 = param_1;
  if ((param_1 != _sCurrentCursor_Old) &&
     (_sCurrentCursor_Old = param_1, puVar2 = puVar1, -1 < _sWinCursorLevel)) {
    _LoadResource(param_1);
    _HLock(param_1);
    _SetCursor(*param_1);
    _HUnlock(param_1);
  }
  return puVar2;
}


