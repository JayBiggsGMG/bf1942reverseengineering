/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::getAvailableBytes
 * Entry: 0028b6a4
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::getAvailableBytes() */

longlong __thiscall dice::ref2::io::MemStream::getAvailableBytes(MemStream *this)

{
  return (ulonglong)*(uint *)(this + 0x10) - (ulonglong)*(uint *)(this + 0x18);
}


