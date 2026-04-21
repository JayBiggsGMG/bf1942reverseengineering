/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::queryInterface
 * Entry: 0084c3e8
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::queryInterface(unsigned int) const */

KeyboardDevice * __thiscall
dice::ref2::io::KeyboardDevice::queryInterface(KeyboardDevice *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xd01ceafb)) && (param_1 != 0xed83ddfa)) {
    this = (KeyboardDevice *)0x0;
  }
  return this;
}


