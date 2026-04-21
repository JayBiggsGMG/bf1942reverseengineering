/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::resetCompressionVector
 * Entry: 0028fba4
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::resetCompressionVector() */

void __thiscall dice::ref2::io::BitStream::resetCompressionVector(BitStream *this)

{
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  this[100] = (BitStream)0x0;
  return;
}


