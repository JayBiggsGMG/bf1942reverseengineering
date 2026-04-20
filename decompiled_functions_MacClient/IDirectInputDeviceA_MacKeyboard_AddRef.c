/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::AddRef
 * Entry: 0000eff4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::AddRef() */

longlong __thiscall IDirectInputDeviceA_MacKeyboard::AddRef(IDirectInputDeviceA_MacKeyboard *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


