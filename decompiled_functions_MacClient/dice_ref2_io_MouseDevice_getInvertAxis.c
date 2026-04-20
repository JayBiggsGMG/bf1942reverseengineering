/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::getInvertAxis
 * Entry: 0028422c
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::getInvertAxis(dice::ref2::io::InputDeviceAxes) const */

MouseDevice __thiscall dice::ref2::io::MouseDevice::getInvertAxis(MouseDevice *this,int param_2)

{
  if (*(int *)(this + 0x38) < param_2) {
    return (MouseDevice)0x0;
  }
  return this[param_2 + 0x50];
}


