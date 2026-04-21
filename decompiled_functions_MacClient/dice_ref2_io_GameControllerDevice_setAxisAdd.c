/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::setAxisAdd
 * Entry: 00281f30
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::setAxisAdd(dice::ref2::io::InputDeviceAxes, float) */

void __thiscall
dice::ref2::io::GameControllerDevice::setAxisAdd
          (double param_1,GameControllerDevice *this,int param_3)

{
  if (*(int *)(this + 0x38) < param_3) {
    return;
  }
  *(float *)(this + param_3 * 4 + 100) = (float)param_1;
  return;
}


