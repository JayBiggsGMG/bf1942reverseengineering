/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::buttonReleased
 * Entry: 00281ecc
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::buttonReleased(dice::ref2::io::InputDeviceButtons) const */

undefined8 __thiscall
dice::ref2::io::GameControllerDevice::buttonReleased(GameControllerDevice *this,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(this + 0x14) & param_2) != 0) && ((*(uint *)(this + 0x10) & param_2) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


