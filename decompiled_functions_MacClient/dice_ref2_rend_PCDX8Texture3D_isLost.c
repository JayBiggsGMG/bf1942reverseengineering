/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::isLost
 * Entry: 0023cf10
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::isLost() */

ulonglong __thiscall dice::ref2::rend::PCDX8Texture3D::isLost(PCDX8Texture3D *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)(this + 0x20)) << 0x20) >> 0x25;
}


