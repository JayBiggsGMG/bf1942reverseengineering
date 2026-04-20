// Original: writeUnsigned
// Cleaned: writeUnsigned
// Address: 0x083E1060


/* dice::ref2::io::BitStream::writeUnsigned(unsigned int, int) */

void __thiscall dice::ref2::io::BitStream::writeUnsigned(BitStream *this,uint param_1,int param_2)

{
  writeBits(this,&param_1,param_2);
  return;
}

