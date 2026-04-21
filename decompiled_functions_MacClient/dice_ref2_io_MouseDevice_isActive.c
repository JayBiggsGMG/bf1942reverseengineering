/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::isActive
 * Entry: 0084c6d8
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::isActive() const */

undefined8 __thiscall dice::ref2::io::MouseDevice::isActive(MouseDevice *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(this + 0x54) != 0) && (this[0x3c] != (MouseDevice)0x0)) {
    uVar1 = 1;
  }
  return uVar1;
}


