/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::queryInterface
 * Entry: 0084be38
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::queryInterface(unsigned int) const */

GameControllerDevice * __thiscall
dice::ref2::io::GameControllerDevice::queryInterface(GameControllerDevice *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xd01ceafb)) && (param_1 != 0x5c6228fe)) {
    this = (GameControllerDevice *)0x0;
  }
  return this;
}


