/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::getAxisAdd
 * Entry: 00281f4c
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::getAxisAdd(dice::ref2::io::InputDeviceAxes) const */

double __thiscall
dice::ref2::io::GameControllerDevice::getAxisAdd(GameControllerDevice *this,int param_2)

{
  float fVar1;
  
  if (*(int *)(this + 0x38) < param_2) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(this + param_2 * 4 + 100);
  }
  return (double)fVar1;
}


