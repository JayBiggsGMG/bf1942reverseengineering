/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::addRef
 * Entry: 0084bef0
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::addRef() */

longlong __thiscall dice::ref2::io::DX8InputDeviceManager::addRef(DX8InputDeviceManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


