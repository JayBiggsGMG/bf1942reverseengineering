/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::queryInterface
 * Entry: 0083ae3c
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::queryInterface(unsigned int) const */

Win32Window * __thiscall
dice::ref2::rend::Win32Window::queryInterface(Win32Window *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a139)) && (param_1 != 0x8c32c2fd)) {
    this = (Win32Window *)0x0;
  }
  return this;
}


