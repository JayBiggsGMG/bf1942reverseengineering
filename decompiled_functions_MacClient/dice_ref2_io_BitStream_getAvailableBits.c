/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::getAvailableBits
 * Entry: 00290500
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::getAvailableBits() const */

longlong __thiscall dice::ref2::io::BitStream::getAvailableBits(BitStream *this)

{
  if (*(int *)(this + 0x38) == 1) {
    return (ulonglong)*(uint *)(this + 0x1c) - (ulonglong)*(uint *)(this + 0x14);
  }
  if ((ulonglong)*(uint *)(this + 0xc) != 0) {
    return (ulonglong)*(uint *)(this + 0xc) - (ulonglong)*(uint *)(this + 0x18);
  }
  return ((ulonglong)*(uint *)(this + 4) & 0x1fffffff) * 8 - (ulonglong)*(uint *)(this + 0x18);
}


