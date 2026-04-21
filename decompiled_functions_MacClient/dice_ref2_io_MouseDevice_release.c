/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::release
 * Entry: 0084c5d8
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::release() */

longlong __thiscall dice::ref2::io::MouseDevice::release(MouseDevice *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MouseDevice *)0x0)) {
    ~MouseDevice(this);
    operator_delete(this);
  }
  return lVar1;
}


