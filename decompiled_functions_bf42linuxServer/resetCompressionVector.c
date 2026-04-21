// Original: resetCompressionVector
// Cleaned: resetCompressionVector
// Address: 0x083E1BE0


/* dice::ref2::io::BitStream::resetCompressionVector() */

void __thiscall dice::ref2::io::BitStream::resetCompressionVector(BitStream *this)

{
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (BitStream)0x0;
  return;
}

