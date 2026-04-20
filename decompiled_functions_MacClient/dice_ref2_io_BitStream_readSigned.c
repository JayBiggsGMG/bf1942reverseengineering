/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readSigned
 * Entry: 0028f8b4
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readSigned(int) */

longlong __thiscall dice::ref2::io::BitStream::readSigned(BitStream *this,int param_1)

{
  char cVar2;
  longlong lVar1;
  
  cVar2 = readBool(this);
  if (cVar2 == '\0') {
    lVar1 = readUnsigned(this,param_1 + -1);
  }
  else {
    lVar1 = readUnsigned(this,param_1 + -1);
    lVar1 = -lVar1;
  }
  return lVar1;
}


