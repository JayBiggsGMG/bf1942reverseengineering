/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeCompressedVector
 * Entry: 0028fbdc
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeCompressedVector(dice::ref2::Vec3 const&, float) */

void __thiscall
dice::ref2::io::BitStream::writeCompressedVector(BitStream *this,Vec3 *param_1,float param_2)

{
  if (this[100] == (BitStream)0x0) {
    writeUnsigned((uint)this,0);
    writeFullVector(this,param_1);
  }
  else {
    writeCompressedVector(this,param_1,this + 0x58,param_2);
  }
  return;
}


