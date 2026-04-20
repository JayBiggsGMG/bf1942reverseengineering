/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::AddRef
 * Entry: 0000e244
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::AddRef() */

longlong __thiscall IDirectInputDeviceA_MacMouse::AddRef(IDirectInputDeviceA_MacMouse *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


