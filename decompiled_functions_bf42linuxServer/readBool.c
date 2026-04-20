// Original: readBool
// Cleaned: readBool
// Address: 0x083E1190


/* dice::ref2::io::BitStream::readBool() */

bool __thiscall dice::ref2::io::BitStream::readBool(BitStream *this)

{
  int iVar1;
  
  iVar1 = readUnsigned(this,1);
  return iVar1 == 1;
}

