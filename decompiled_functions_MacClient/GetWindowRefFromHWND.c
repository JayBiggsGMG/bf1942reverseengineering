/*
 * Program: Battlefield 1942
 * Function: GetWindowRefFromHWND
 * Entry: 0000a160
 * Naming: semantic
 */


/* GetWindowRefFromHWND(HWND__*) */

undefined8 GetWindowRefFromHWND(HWND__ *param_1)

{
  undefined8 uVar1;
  
  if (((param_1 == (HWND__ *)0x0) || (*(int *)param_1 == 0)) || (param_1[4] == (HWND__)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = _GetWindowFromPort(*(int *)param_1);
  }
  return uVar1;
}


