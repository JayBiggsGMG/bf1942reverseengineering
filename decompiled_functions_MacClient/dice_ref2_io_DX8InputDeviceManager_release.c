/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::release
 * Entry: 0084bf04
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::release() */

longlong __thiscall dice::ref2::io::DX8InputDeviceManager::release(DX8InputDeviceManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DX8InputDeviceManager *)0x0)) {
    ~DX8InputDeviceManager(this);
    operator_delete(this);
  }
  return lVar1;
}


