/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::buttonDown
 * Entry: 00281e8c
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::buttonDown(dice::ref2::io::InputDeviceButtons) const */

ulonglong __thiscall
dice::ref2::io::GameControllerDevice::buttonDown(GameControllerDevice *this,ulonglong param_2)

{
  return ((-(*(uint *)(this + 0x10) & param_2) | *(uint *)(this + 0x10) & param_2) << 0x20) >> 0x3f;
}


