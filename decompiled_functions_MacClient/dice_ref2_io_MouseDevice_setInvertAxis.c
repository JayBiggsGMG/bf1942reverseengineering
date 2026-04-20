/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::setInvertAxis
 * Entry: 00284210
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::setInvertAxis(dice::ref2::io::InputDeviceAxes, __bool8) */

void __thiscall
dice::ref2::io::MouseDevice::setInvertAxis(MouseDevice *this,int param_2,MouseDevice param_3)

{
  if (*(int *)(this + 0x38) < param_2) {
    return;
  }
  this[param_2 + 0x50] = param_3;
  return;
}


