// Original: cancelWrite
// Cleaned: cancelWrite
// Address: 0x083E1ED0


/* dice::ref2::io::BitStream::cancelWrite() */

undefined4 __thiscall dice::ref2::io::BitStream::cancelWrite(BitStream *this)

{
  setPosition(this,(BSPosition *)(this + 0x40));
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x50);
  this[0x3c] = (BitStream)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x20] = (BitStream)0x0;
  return 1;
}

