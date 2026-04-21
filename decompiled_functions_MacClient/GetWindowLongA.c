/*
 * Program: Battlefield 1942
 * Function: _GetWindowLongA
 * Entry: 0002aa90
 * Naming: semantic
 */


undefined8 _GetWindowLongA(HWND_Mac *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (param_1 != (HWND_Mac *)0x0) {
    uVar1 = HWND_Mac::GetWindowLongA(param_1,param_2);
  }
  return uVar1;
}


