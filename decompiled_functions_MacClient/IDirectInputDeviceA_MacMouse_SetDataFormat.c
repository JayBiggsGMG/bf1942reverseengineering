/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::SetDataFormat
 * Entry: 0000e7cc
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::SetDataFormat(_DIDATAFORMAT const*) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::SetDataFormat
          (IDirectInputDeviceA_MacMouse *this,_DIDATAFORMAT *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 == (_DIDATAFORMAT *)&_c_dfDIMouse) || (param_1 == (_DIDATAFORMAT *)&_c_dfDIMouse2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff80070057;
  }
  return uVar1;
}


