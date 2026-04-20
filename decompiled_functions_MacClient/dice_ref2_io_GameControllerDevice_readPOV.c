/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::readPOV
 * Entry: 0028202c
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::readPOV(dice::ref2::io::InputDevicePOVs) const */

ulonglong __thiscall
dice::ref2::io::GameControllerDevice::readPOV(GameControllerDevice *this,int param_2)

{
  if (param_2 < *(int *)(this + 0xa8)) {
    return (ulonglong)*(uint *)(this + param_2 * 4 + 0x8c);
  }
  return 0xffffffffffffffff;
}


