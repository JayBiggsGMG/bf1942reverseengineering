/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::isLost
 * Entry: 0023d60c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::isLost() */

ulonglong __thiscall dice::ref2::rend::PCDX8TextureCube::isLost(PCDX8TextureCube *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x20)) << 0x20) >> 0x25;
}


