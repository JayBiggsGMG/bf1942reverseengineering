/*
 * Program: Battlefield 1942
 * Function: _BeginPaint
 * Entry: 0002b768
 * Naming: semantic
 */


undefined8 _BeginPaint(int *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar3;
  longlong lVar2;
  bool bVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (DAT_0097f1fc == 0) {
    bVar4 = false;
    local_20 = 0;
    DAT_0097f1fc = 1;
    local_1c = 0;
    if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
      bVar4 = true;
    }
    DAT_0097f1f8 = param_1;
    if (bVar4) {
      _GetWindowFromPort();
      _BeginUpdate();
      if (param_2 != (undefined4 *)0x0) {
        _memset(param_2,0,0x40);
        uVar3 = _GetDC(param_1);
        *param_2 = uVar3;
        bVar4 = false;
        param_2[1] = 0;
        if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
          bVar4 = true;
        }
        if ((bVar4) && (lVar2 = _NewRgn(), lVar2 != 0)) {
          _GetPortVisibleRegion(*param_1,lVar2);
          _GetRegionBounds(lVar2,&local_20);
          _DisposeRgn(lVar2);
        }
        Mac2WinRect((Rect *)&local_20,(tagRECT *)(param_2 + 2));
      }
      uVar1 = _GetDC(param_1);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


