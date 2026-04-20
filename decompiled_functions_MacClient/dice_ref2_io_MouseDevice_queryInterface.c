/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::queryInterface
 * Entry: 0084c630
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::queryInterface(unsigned int) const */

MouseDevice * __thiscall dice::ref2::io::MouseDevice::queryInterface(MouseDevice *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xd01ceafb)) && (param_1 != 0x5c6228fe)) {
    this = (MouseDevice *)0x0;
  }
  return this;
}


