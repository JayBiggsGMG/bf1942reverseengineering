// Original: writeSignedFloat
// Cleaned: writeSignedFloat
// Address: 0x083E1290


/* dice::ref2::io::BitStream::writeSignedFloat(float, int, float) */

void __thiscall
dice::ref2::io::BitStream::writeSignedFloat(BitStream *this,float param_1,int param_2,float param_3)

{
  if ((param_1 < -param_3) || (param_3 < param_1)) {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    writeSignedFloat(this,param_1 / param_3,param_2);
  }
  return;
}

