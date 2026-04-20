/*
 * Program: Battlefield 1942
 * Function: _UnhookWindowsHookEx
 * Entry: 0002a80c
 * Naming: semantic
 */


undefined8 _UnhookWindowsHookEx(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (param_1 == 2) {
    DAT_0097f344 = 0;
  }
  else {
    if (param_1 < 2) {
      if (0 < param_1) {
        DAT_0097f34c = 0;
        return 1;
      }
    }
    else if (param_1 < 4) {
      DAT_0097f340 = 0;
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


