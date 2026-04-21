/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::getSize
 * Entry: 0028b09c
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::getSize() */

undefined4 __thiscall dice::ref2::io::FlatLZOReadStream::getSize(FlatLZOReadStream *this)

{
  return *(undefined4 *)(*(int *)(this + 0x40) + 4);
}


