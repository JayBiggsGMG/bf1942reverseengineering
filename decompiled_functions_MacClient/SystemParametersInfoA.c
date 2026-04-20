/*
 * Program: Battlefield 1942
 * Function: _SystemParametersInfoA
 * Entry: 0002c520
 * Naming: semantic
 */


undefined8 _SystemParametersInfoA(int param_1,undefined8 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  uint local_30 [2];
  uint local_28;
  undefined1 auStack_20 [32];
  
  if (param_1 == 0x4a) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
  }
  else if ((param_1 < 0x4a) && (param_1 != 0x11)) {
    if (param_1 < 0x11) {
      if (0xf < param_1) {
        *param_3 = 1;
      }
    }
    else if ((param_1 == 0x30) && (piVar1 = (int *)_GetMainDevice(), piVar1 != (int *)0x0)) {
      Mac2WinRect((Rect *)(*piVar1 + 0x22),(tagRECT *)local_30);
      uVar2 = _GetMBarHeight();
      _SetRect_Win32(auStack_20,0,0,(ulonglong)local_28 - (ulonglong)local_30[0],uVar2);
      _SubtractRect(param_3,local_30,auStack_20);
      return 1;
    }
  }
  return 0;
}


