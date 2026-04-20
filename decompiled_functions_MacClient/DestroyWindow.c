/*
 * Program: Battlefield 1942
 * Function: _DestroyWindow
 * Entry: 0002b044
 * Naming: semantic
 */


undefined8 _DestroyWindow(HWND_Mac *param_1)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  
  iVar3 = _IsWindow();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    _SendMessageA(param_1,2,0,0);
    _SendMessageA(param_1,0x82,0,0);
    bVar1 = false;
    if ((*(int *)param_1 != 0) && (param_1[4] != (HWND_Mac)0x0)) {
      bVar1 = true;
    }
    if (bVar1) {
      _GetWindowFromPort();
      _DisposeWindow();
    }
    if (DAT_0097f348 == param_1) {
      _SetFocus(0);
    }
    if (param_1 != (HWND_Mac *)0x0) {
      HWND_Mac::~HWND_Mac(param_1);
      operator_delete(param_1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


