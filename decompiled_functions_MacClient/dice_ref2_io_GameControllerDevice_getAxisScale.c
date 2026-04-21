/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::getAxisScale
 * Entry: 00281fa8
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::getAxisScale(dice::ref2::io::InputDeviceAxes) const */

double __thiscall
dice::ref2::io::GameControllerDevice::getAxisScale(GameControllerDevice *this,int param_2)

{
  float fVar1;
  
  if (*(int *)(this + 0x38) < param_2) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(this + param_2 * 4 + 0x44);
  }
  return (double)fVar1;
}


