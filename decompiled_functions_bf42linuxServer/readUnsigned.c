// Original: readUnsigned
// Cleaned: readUnsigned
// Address: 0x083E1080


/* dice::ref2::io::BitStream::readUnsigned(int) */

undefined4 __thiscall dice::ref2::io::BitStream::readUnsigned(BitStream *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  readBits(this,&local_8,param_1);
  return local_8;
}

