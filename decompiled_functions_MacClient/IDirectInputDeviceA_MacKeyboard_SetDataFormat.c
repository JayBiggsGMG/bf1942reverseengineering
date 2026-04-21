/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::SetDataFormat
 * Entry: 0000f3ac
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::SetDataFormat(_DIDATAFORMAT const*) */

uint __thiscall
IDirectInputDeviceA_MacKeyboard::SetDataFormat
          (IDirectInputDeviceA_MacKeyboard *this,_DIDATAFORMAT *param_1)

{
  return (int)((uint)(param_1 + -0x7e3e98) | (int)&_c_dfDIKeyboard - (int)param_1) >> 0x1f &
         0x80070057;
}


