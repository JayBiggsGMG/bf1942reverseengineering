/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::buttonReleased
 * Entry: 002841e8
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::buttonReleased(dice::ref2::io::InputDeviceButtons) const */

undefined8 __thiscall dice::ref2::io::MouseDevice::buttonReleased(MouseDevice *this,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(this + 0x14) & param_2) != 0) && ((*(uint *)(this + 0x10) & param_2) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


