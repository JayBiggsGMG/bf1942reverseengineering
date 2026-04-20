// Original: setCompressionVector
// Cleaned: setCompressionVector
// Address: 0x083E1BC0


/* dice::ref2::io::BitStream::setCompressionVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::io::BitStream::setCompressionVector(BitStream *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x58) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 8);
  this[100] = (BitStream)0x1;
  return;
}

