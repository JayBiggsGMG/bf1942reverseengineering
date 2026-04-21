/*
 * Program: Battlefield 1942
 * Function: _EndPaint
 * Entry: 0002b8b8
 * Naming: semantic
 */


undefined8 _EndPaint(int *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [32];
  
  if ((param_1 != (int *)0x0) && (DAT_0097f1fc == 1)) {
    DAT_0097f1fc = 0;
    bVar1 = false;
    if ((*param_1 != 0) && (*(char *)(param_1 + 1) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = _GetWindowFromPort();
      _EndUpdate();
      _GetPortBounds(*param_1,auStack_20);
      _ValidWindowRect(uVar2,auStack_20);
    }
  }
  return 1;
}


