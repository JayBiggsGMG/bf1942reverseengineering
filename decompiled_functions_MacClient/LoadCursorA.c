/*
 * Program: Battlefield 1942
 * Function: _LoadCursorA
 * Entry: 0002bd40
 * Naming: semantic
 */


void _LoadCursorA(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_100 [256];
  
  iVar1 = (int)param_2;
  if ((short)((ulonglong)param_2 >> 0x10) != 0) {
    _c2pstrcpy(auStack_100);
    _Get1NamedResource(0x43555253,auStack_100);
    return;
  }
  if (iVar1 == 0x7f89) {
    _GetResource(0x43555253,0xfa4);
    return;
  }
  if (iVar1 < 0x7f89) {
    if (iVar1 == 0x7f01) {
      _GetResource(0x43555253,0xfa3);
      return;
    }
    if (iVar1 < 0x7f01) {
      if (0x7eff < iVar1) {
        _GetResource(0x43555253,0xfa1);
        return;
      }
    }
    else if (iVar1 < 0x7f03) goto LAB_0002bdb0;
  }
  else {
    if (iVar1 == 0x7f8b) {
      _GetResource(0x43555253,0xfa5);
      return;
    }
    if (iVar1 < 0x7f8b) {
LAB_0002bdb0:
      _GetResource(0x43555253,0xfa2);
      return;
    }
  }
  _GetResource(0x43555253,(short)param_2);
  return;
}


