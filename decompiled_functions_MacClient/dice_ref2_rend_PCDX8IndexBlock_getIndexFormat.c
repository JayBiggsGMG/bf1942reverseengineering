/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::getIndexFormat
 * Entry: 002334bc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::getIndexFormat() const */

ulonglong __thiscall dice::ref2::rend::PCDX8IndexBlock::getIndexFormat(PCDX8IndexBlock *this)

{
  return ((0x65 - (ulonglong)*(uint *)(this + 0x28) | (ulonglong)*(uint *)(this + 0x28) - 0x65) <<
         0x20) >> 0x3f;
}


