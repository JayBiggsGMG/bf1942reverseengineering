// Original: writeCompressedVector
// Cleaned: writeCompressedVector
// Address: 0x083E1C00


/* dice::ref2::io::BitStream::writeCompressedVector(dice::ref2::Vec3 const&, float) */

void __thiscall
dice::ref2::io::BitStream::writeCompressedVector(BitStream *this,Vec3 *param_1,float param_2)

{
  if (this[100] != (BitStream)0x0) {
    writeCompressedVector(this,param_1,(Vec3 *)(this + 0x58),param_2);
    return;
  }
  writeUnsigned(this,0,2);
  writeFullVector(this,param_1);
  return;
}

