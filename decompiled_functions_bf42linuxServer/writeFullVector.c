// Original: writeFullVector
// Cleaned: writeFullVector
// Address: 0x083E1C80


/* dice::ref2::io::BitStream::writeFullVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::io::BitStream::writeFullVector(BitStream *this,Vec3 *param_1)

{
  writeBits(this,param_1,0x20);
  writeBits(this,param_1 + 4,0x20);
  writeBits(this,param_1 + 8,0x20);
  return;
}

