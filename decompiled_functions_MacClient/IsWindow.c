/*
 * Program: Battlefield 1942
 * Function: _IsWindow
 * Entry: 0002b11c
 * Naming: semantic
 */


undefined1 _IsWindow(HWND_Mac *param_1)

{
  undefined1 uVar1;
  
  if (param_1 == (HWND_Mac *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = HWND_Mac::IsHWND(param_1);
  }
  return uVar1;
}


