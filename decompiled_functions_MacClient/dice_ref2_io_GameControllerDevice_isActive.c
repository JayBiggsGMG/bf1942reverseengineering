/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::isActive
 * Entry: 0084beb8
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::isActive() const */

undefined8 __thiscall dice::ref2::io::GameControllerDevice::isActive(GameControllerDevice *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(this + 0x3c) != 0) && (this[0xb0] != (GameControllerDevice)0x0)) {
    uVar1 = 1;
  }
  return uVar1;
}


