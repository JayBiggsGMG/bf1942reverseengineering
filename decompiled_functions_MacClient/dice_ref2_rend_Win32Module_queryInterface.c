/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Module::queryInterface
 * Entry: 0083aef0
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Module::queryInterface(unsigned int) const */

Win32Module * __thiscall
dice::ref2::rend::Win32Module::queryInterface(Win32Module *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (Win32Module *)0x0;
  }
  return this;
}


