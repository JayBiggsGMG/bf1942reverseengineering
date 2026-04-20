/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullInputDeviceManager::addRef
 * Entry: 00854ab4
 * Naming: semantic
 */


/* dice::ref2::io::NullInputDeviceManager::addRef() */

longlong __thiscall dice::ref2::io::NullInputDeviceManager::addRef(NullInputDeviceManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


