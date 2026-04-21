/*
 * Program: Battlefield 1942
 * Function: _SetWindowLongA
 * Entry: 0002aa5c
 * Naming: semantic
 */


undefined8 _SetWindowLongA(HWND_Mac *param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (param_1 != (HWND_Mac *)0x0) {
    uVar1 = HWND_Mac::SetWindowLongA(param_1,param_2,param_3);
  }
  return uVar1;
}


