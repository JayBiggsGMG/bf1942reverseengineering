/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::SetDataFormat
 * Entry: 00010018
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::SetDataFormat(_DIDATAFORMAT const*) */

undefined8 __thiscall
IDirectInputDeviceA_MacJoystick::SetDataFormat
          (IDirectInputDeviceA_MacJoystick *this,_DIDATAFORMAT *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if ((param_1 == (_DIDATAFORMAT *)&_c_dfDIJoystick) ||
     (param_1 == (_DIDATAFORMAT *)&_c_dfDIJoystick2)) {
    *(_DIDATAFORMAT **)(this + 0x18) = param_1;
    iVar1 = 0x20;
    if (param_1 == (_DIDATAFORMAT *)&_c_dfDIJoystick2) {
      iVar1 = 0x80;
    }
    if (iVar1 < *(int *)(this + 0x24)) {
      iVar3 = iVar1 * 0x144;
      for (; iVar1 < *(int *)(this + 0x24); iVar1 = iVar1 + 1) {
        *(undefined4 *)(*(int *)(this + 0x34) + iVar3 + 0x140) = 0xffffffff;
        iVar3 = iVar3 + 0x144;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


