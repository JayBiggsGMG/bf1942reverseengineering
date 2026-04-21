/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::setInvertAxis
 * Entry: 00281ef4
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::setInvertAxis(dice::ref2::io::InputDeviceAxes, __bool8) */

void __thiscall
dice::ref2::io::GameControllerDevice::setInvertAxis
          (GameControllerDevice *this,int param_2,GameControllerDevice param_3)

{
  if (*(int *)(this + 0x38) < param_2) {
    return;
  }
  this[param_2 + 0x84] = param_3;
  return;
}


