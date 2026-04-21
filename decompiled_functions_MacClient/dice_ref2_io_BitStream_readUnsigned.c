/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readUnsigned
 * Entry: 0028f6ac
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readUnsigned(int) */

void __thiscall dice::ref2::io::BitStream::readUnsigned(BitStream *this,int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  readBits(this,local_10,param_1,1);
  return;
}


