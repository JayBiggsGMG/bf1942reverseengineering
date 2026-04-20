/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::createNonAsync
 * Entry: 0028be1c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::createNonAsync(unsigned int) */

Win32FileAsyncResult * dice::ref2::io::Win32FileAsyncResult::createNonAsync(uint param_1)

{
  Win32FileAsyncResult *this;
  
  this = operator_new(0x28);
  if (this != (Win32FileAsyncResult *)0x0) {
    Win32FileAsyncResult(this);
  }
  this[8] = (Win32FileAsyncResult)0x0;
  *(uint *)(this + 0xc) = param_1;
  return this;
}


