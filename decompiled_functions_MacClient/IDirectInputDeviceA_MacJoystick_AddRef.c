/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacJoystick::AddRef
 * Entry: 0000f6b8
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacJoystick::AddRef() */

longlong __thiscall IDirectInputDeviceA_MacJoystick::AddRef(IDirectInputDeviceA_MacJoystick *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


