/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::release
 * Entry: 0084c390
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::release() */

longlong __thiscall dice::ref2::io::KeyboardDevice::release(KeyboardDevice *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (KeyboardDevice *)0x0)) {
    ~KeyboardDevice(this);
    operator_delete(this);
  }
  return lVar1;
}


