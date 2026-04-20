/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::isActive
 * Entry: 0084c458
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::isActive() const */

undefined8 __thiscall dice::ref2::io::KeyboardDevice::isActive(KeyboardDevice *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(this + 0x20c) != 0) && (this[0x214] != (KeyboardDevice)0x0)) {
    uVar1 = 1;
  }
  return uVar1;
}


