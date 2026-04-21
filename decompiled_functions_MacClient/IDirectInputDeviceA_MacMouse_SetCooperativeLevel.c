/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::SetCooperativeLevel
 * Entry: 0000e820
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::SetCooperativeLevel(HWND__*, unsigned long) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::SetCooperativeLevel
          (IDirectInputDeviceA_MacMouse *this,HWND__ *param_1,ulong param_2)

{
  *(ulong *)(this + 0x14) = param_2;
  return 0;
}


