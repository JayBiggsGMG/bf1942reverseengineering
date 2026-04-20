/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::keyDown
 * Entry: 00283604
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::keyDown(unsigned char) const */

ulonglong __thiscall dice::ref2::io::KeyboardDevice::keyDown(KeyboardDevice *this,uchar param_1)

{
  return ((-((ulonglong)(byte)this[param_1 + 0xc] & 0x80) &
          ~((ulonglong)(byte)this[param_1 + 0xc] & 0x80)) << 0x20) >> 0x3f;
}


