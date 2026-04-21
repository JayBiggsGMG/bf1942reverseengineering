/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::buttonPressed
 * Entry: 00281ea4
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::buttonPressed(dice::ref2::io::InputDeviceButtons) const */

undefined8 __thiscall
dice::ref2::io::GameControllerDevice::buttonPressed(GameControllerDevice *this,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(this + 0x14) & param_2) == 0) && ((*(uint *)(this + 0x10) & param_2) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


