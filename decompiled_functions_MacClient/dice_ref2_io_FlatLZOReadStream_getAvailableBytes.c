/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::getAvailableBytes
 * Entry: 0028b000
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::getAvailableBytes() */

longlong __thiscall dice::ref2::io::FlatLZOReadStream::getAvailableBytes(FlatLZOReadStream *this)

{
  return (ulonglong)*(uint *)(*(int *)(this + 0x40) + 4) - (ulonglong)*(uint *)(this + 0x50);
}


