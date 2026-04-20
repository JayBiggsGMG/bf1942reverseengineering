/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::setAxisScale
 * Entry: 0028424c
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::setAxisScale(dice::ref2::io::InputDeviceAxes, float) */

void __thiscall
dice::ref2::io::MouseDevice::setAxisScale(double param_1,MouseDevice *this,int param_3)

{
  if (*(int *)(this + 0x38) < param_3) {
    return;
  }
  *(float *)(this + param_3 * 4 + 0x40) = (float)param_1;
  return;
}


