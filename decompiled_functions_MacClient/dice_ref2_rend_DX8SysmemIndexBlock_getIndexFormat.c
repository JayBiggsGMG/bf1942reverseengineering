/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::getIndexFormat
 * Entry: 00253674
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::getIndexFormat() const */

ulonglong __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::getIndexFormat(DX8SysmemIndexBlock *this)

{
  return ((0x65 - (ulonglong)*(uint *)(this + 0x28) | (ulonglong)*(uint *)(this + 0x28) - 0x65) <<
         0x20) >> 0x3f;
}


