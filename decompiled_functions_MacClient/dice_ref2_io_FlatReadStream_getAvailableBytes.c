/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::getAvailableBytes
 * Entry: 0028a65c
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::getAvailableBytes() */

longlong __thiscall dice::ref2::io::FlatReadStream::getAvailableBytes(FlatReadStream *this)

{
  return (ulonglong)**(uint **)(this + 0xc) - (ulonglong)*(uint *)(this + 0x1c);
}


