/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::readAxis
 * Entry: 00281fe8
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::readAxis(dice::ref2::io::InputDeviceAxes, __bool8) const */

double dice::ref2::io::GameControllerDevice::readAxis(int param_1,ulonglong param_2)

{
  if (*(char *)(param_1 + (int)param_2 + 0x84) != '\0') {
    param_1 = param_1 + (int)((param_2 & 0xffffffff) << 2);
    return (double)(-*(float *)(param_1 + 0x18) + *(float *)(param_1 + 100));
  }
  param_1 = param_1 + (int)((param_2 & 0xffffffff) << 2);
  return (double)(*(float *)(param_1 + 0x18) + *(float *)(param_1 + 100));
}


