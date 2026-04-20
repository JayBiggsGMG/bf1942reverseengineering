/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::getInvertAxis
 * Entry: 00281f10
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::getInvertAxis(dice::ref2::io::InputDeviceAxes) const */

GameControllerDevice __thiscall
dice::ref2::io::GameControllerDevice::getInvertAxis(GameControllerDevice *this,int param_2)

{
  if (*(int *)(this + 0x38) < param_2) {
    return (GameControllerDevice)0x0;
  }
  return this[param_2 + 0x84];
}


