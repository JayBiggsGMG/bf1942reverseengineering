/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::createOverlapped
 * Entry: 0028bdb0
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::createOverlapped(unsigned int) */

Win32FileAsyncResult * dice::ref2::io::Win32FileAsyncResult::createOverlapped(uint param_1)

{
  Win32FileAsyncResult *this;
  undefined4 uVar1;
  
  this = operator_new(0x28);
  if (this != (Win32FileAsyncResult *)0x0) {
    Win32FileAsyncResult(this);
  }
  this[8] = (Win32FileAsyncResult)0x1;
  *(uint *)(this + 0x18) = param_1;
  uVar1 = _CreateEventA(0,1,0,0);
  *(undefined4 *)(this + 0x20) = uVar1;
  return this;
}


