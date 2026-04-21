/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullInputDeviceManager::release
 * Entry: 008548d4
 * Naming: semantic
 */


/* dice::ref2::io::NullInputDeviceManager::release() */

longlong __thiscall dice::ref2::io::NullInputDeviceManager::release(NullInputDeviceManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


