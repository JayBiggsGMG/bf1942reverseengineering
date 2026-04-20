/*
 * Program: Battlefield 1942
 * Function: _DefWindowProcA
 * Entry: 0002a8f8
 * Naming: semantic
 */


undefined8 _DefWindowProcA(ulonglong param_1,int param_2,ulonglong param_3,code *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = 1;
  if (param_2 == 0x10) {
    if ((param_1 & 0xffffffff) != 0) {
      _DestroyWindow();
    }
    uVar1 = 0;
  }
  else if (param_2 < 0x10) {
    if (param_2 == 6) {
      if ((param_3 & 0xffff) == 1) {
        _SetFocus();
        uVar1 = 0;
      }
      else if ((param_3 & 0xffff) == 0) {
        uVar2 = _GetFocus();
        if ((uVar2 & 0xffffffff) == (param_1 & 0xffffffff)) {
          _SetFocus(0);
        }
        uVar1 = 0;
      }
    }
    else if ((5 < param_2) && (0xe < param_2)) {
      _BeginPaint(param_1,0);
      _EndPaint(param_1,0);
      uVar1 = 0;
    }
  }
  else if (param_2 == 0x113) {
    if (param_4 != (code *)0x0) {
      uVar1 = _GetTickCount();
      (*param_4)(param_1,0x113,param_3,uVar1);
    }
    uVar1 = 0;
  }
  else if ((param_2 < 0x113) && (param_2 == 0x47)) {
    _SendMessageA(param_1,5,0,*(int *)(param_4 + 0x14) << 0x10 | *(uint *)(param_4 + 0x10));
    _SendMessageA(param_1,3,0,*(int *)(param_4 + 0xc) << 0x10 | *(uint *)(param_4 + 8));
    uVar1 = 0;
  }
  return uVar1;
}


