/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::setAxisScale
 * Entry: 00281f8c
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::setAxisScale(dice::ref2::io::InputDeviceAxes, float) */

void __thiscall
dice::ref2::io::GameControllerDevice::setAxisScale
          (double param_1,GameControllerDevice *this,int param_3)

{
  if (*(int *)(this + 0x38) < param_3) {
    return;
  }
  *(float *)(this + param_3 * 4 + 0x44) = (float)param_1;
  return;
}


