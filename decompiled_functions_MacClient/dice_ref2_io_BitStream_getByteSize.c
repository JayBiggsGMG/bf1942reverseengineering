/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::getByteSize
 * Entry: 002904bc
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::getByteSize() */

longlong __thiscall dice::ref2::io::BitStream::getByteSize(BitStream *this)

{
  return (ulonglong)(*(uint *)(this + 0x1c) >> 3) -
         ((longlong)(-((ulonglong)*(uint *)(this + 0x1c) & 7) << 0x20) >> 0x3f);
}


