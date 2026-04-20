/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::readAxis
 * Entry: 002842a8
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::readAxis(dice::ref2::io::InputDeviceAxes, __bool8) const */

double __thiscall
dice::ref2::io::MouseDevice::readAxis(MouseDevice *this,ulonglong param_2,char param_3)

{
  double dVar1;
  
  if (this[(int)param_2 + 0x50] == (MouseDevice)0x0) {
    if (param_3 == '\0') {
      dVar1 = (double)*(float *)(this + (int)((param_2 & 0xffffffff) << 2) + 0x28);
    }
    else {
      dVar1 = (double)*(float *)(this + (int)((param_2 & 0xffffffff) << 2) + 0x18);
    }
  }
  else if (param_3 == '\0') {
    dVar1 = -(double)*(float *)(this + (int)((param_2 & 0xffffffff) << 2) + 0x28);
  }
  else {
    dVar1 = -(double)*(float *)(this + (int)((param_2 & 0xffffffff) << 2) + 0x18);
  }
  return dVar1;
}


