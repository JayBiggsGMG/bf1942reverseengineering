/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::getMipmapWidth
 * Entry: 0023b85c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::getMipmapWidth(unsigned int) */

uint __thiscall dice::ref2::rend::PCDX8Texture2D::getMipmapWidth(PCDX8Texture2D *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x4c) >> (param_1 & 0x3f);
  if (uVar1 == 0) {
    return 1;
  }
  return uVar1;
}


