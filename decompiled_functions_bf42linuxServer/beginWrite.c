// Original: beginWrite
// Cleaned: beginWrite
// Address: 0x083E1E80


/* dice::ref2::io::BitStream::beginWrite() */

undefined4 __thiscall dice::ref2::io::BitStream::beginWrite(BitStream *this)

{
  this[0x3c] = (BitStream)0x1;
  getPosition(this,(BSPosition *)(this + 0x40));
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x1c);
  return 1;
}

