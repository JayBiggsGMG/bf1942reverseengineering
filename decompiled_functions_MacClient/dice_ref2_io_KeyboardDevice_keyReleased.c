/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::keyReleased
 * Entry: 00283650
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::keyReleased(unsigned char) const */

undefined8 __thiscall
dice::ref2::io::KeyboardDevice::keyReleased(KeyboardDevice *this,uchar param_1)

{
  if (((byte)this[param_1 + 0x10c] & 0x80) == 0) {
    return 0;
  }
  if (((byte)this[param_1 + 0xc] & 0x80) != 0) {
    return 0;
  }
  return 1;
}


