/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::getLength
 * Entry: 00224204
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::getLength() */

longlong __thiscall dice::ref2::rend::BinkTexture::getLength(BinkTexture *this)

{
  return ((ulonglong)*(uint *)(*(int *)(this + 0x28) + 8) /
         (ulonglong)*(uint *)(*(int *)(this + 0x28) + 0x14)) * 1000;
}


