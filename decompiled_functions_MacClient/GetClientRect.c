/*
 * Program: Battlefield 1942
 * Function: _GetClientRect
 * Entry: 0002bc10
 * Naming: semantic
 */


undefined8 _GetClientRect(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    _SetLastError(0x57);
    uVar2 = 0;
  }
  else {
    uVar1 = *param_1;
    param_2[1] = 0;
    *param_2 = 0;
    _GetPortBounds(uVar1,&local_20);
    uVar2 = 1;
    param_2[2] = (int)local_1a - (int)local_1e;
    param_2[3] = (int)local_1c - (int)local_20;
  }
  return uVar2;
}


