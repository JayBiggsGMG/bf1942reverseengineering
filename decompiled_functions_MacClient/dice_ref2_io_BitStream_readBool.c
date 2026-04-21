/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::readBool
 * Entry: 0028f80c
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::readBool() */

ulonglong __thiscall dice::ref2::io::BitStream::readBool(BitStream *this)

{
  int iVar1;
  
  iVar1 = readUnsigned(this,1);
  return (ulonglong)(LZCOUNT(1 - iVar1) << 0x20) >> 0x25;
}


