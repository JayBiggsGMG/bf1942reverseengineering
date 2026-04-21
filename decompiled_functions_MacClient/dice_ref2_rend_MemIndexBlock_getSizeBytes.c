/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::getSizeBytes
 * Entry: 00248f44
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::getSizeBytes() const */

longlong __thiscall dice::ref2::rend::MemIndexBlock::getSizeBytes(MemIndexBlock *this)

{
  return (longlong)*(int *)(this + 0x10) * (longlong)*(int *)(this + 0x14);
}


