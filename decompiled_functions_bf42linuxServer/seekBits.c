// Original: seekBits
// Cleaned: seekBits
// Address: 0x083E1F10


/* dice::ref2::io::BitStream::seekBits(dice::ref2::io::SeekOrigin) */

undefined4 __thiscall dice::ref2::io::BitStream::seekBits(BitStream *this,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  }
  return 1;
}

