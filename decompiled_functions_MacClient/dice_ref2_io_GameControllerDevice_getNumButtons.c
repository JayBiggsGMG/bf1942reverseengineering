/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::getNumButtons
 * Entry: 00282680
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::getNumButtons() const */

ulonglong __thiscall dice::ref2::io::GameControllerDevice::getNumButtons(GameControllerDevice *this)

{
  if (this[0xb1] != (GameControllerDevice)0x0) {
    return (ulonglong)*(uint *)(this + 0xc) + ((ulonglong)*(uint *)(this + 0xa8) & 0x3fffffff) * 4;
  }
  return (ulonglong)*(uint *)(this + 0xc);
}


