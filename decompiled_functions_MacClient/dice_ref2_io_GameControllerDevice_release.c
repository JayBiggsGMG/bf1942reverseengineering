/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::release
 * Entry: 0084bde0
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::release() */

longlong __thiscall dice::ref2::io::GameControllerDevice::release(GameControllerDevice *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GameControllerDevice *)0x0)) {
    ~GameControllerDevice(this);
    operator_delete(this);
  }
  return lVar1;
}


