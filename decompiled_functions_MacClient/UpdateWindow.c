/*
 * Program: Battlefield 1942
 * Function: _UpdateWindow
 * Entry: 0002b968
 * Naming: semantic
 */


undefined8 _UpdateWindow(int *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  longlong lVar3;
  short sVar4;
  char cVar5;
  
  if (param_1 != (int *)0x0) {
    bVar1 = false;
    if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = _GetWindowFromPort();
      lVar3 = _NewRgn();
      if (lVar3 != 0) {
        sVar4 = _GetWindowRegion(uVar2,0x22,lVar3);
        if ((sVar4 == 0) && (cVar5 = _EmptyRgn(lVar3), cVar5 == '\0')) {
          _SendMessageA(param_1,0xf,0,0);
        }
        _DisposeRgn(lVar3);
      }
      return 1;
    }
  }
  return 0;
}


