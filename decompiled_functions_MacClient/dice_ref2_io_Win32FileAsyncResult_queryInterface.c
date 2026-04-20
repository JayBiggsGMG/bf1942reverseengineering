/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::queryInterface
 * Entry: 008516f8
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::queryInterface(unsigned int) const */

Win32FileAsyncResult * __thiscall
dice::ref2::io::Win32FileAsyncResult::queryInterface(Win32FileAsyncResult *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xeaa396fb)) {
    this = (Win32FileAsyncResult *)0x0;
  }
  return this;
}


