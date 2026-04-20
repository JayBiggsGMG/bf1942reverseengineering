/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::seekBits
 * Entry: 0028ff70
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::seekBits(dice::ref2::io::SeekOrigin) */

undefined8 __thiscall dice::ref2::io::BitStream::seekBits(BitStream *this,int param_2)

{
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (-1 < param_2) {
        *(undefined4 *)(this + 0x14) = 0;
        *(undefined4 *)(this + 0x18) = 0;
      }
    }
    else if (param_2 < 3) {
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x1c);
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
    }
  }
  return 1;
}


