// Original: readSigned
// Cleaned: readSigned
// Address: 0x083E1220


/* dice::ref2::io::BitStream::readSigned(int) */

int __thiscall dice::ref2::io::BitStream::readSigned(BitStream *this,int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = readBool(this);
  if (cVar1 == '\0') {
    iVar2 = readUnsigned(this,param_1 + -1);
    return iVar2;
  }
  iVar2 = readUnsigned(this,param_1 + -1);
  return -iVar2;
}

