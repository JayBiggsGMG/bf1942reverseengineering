/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::getMipmapWidth
 * Entry: 0023cfdc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::getMipmapWidth(unsigned int) */

uint __thiscall dice::ref2::rend::PCDX8Texture3D::getMipmapWidth(PCDX8Texture3D *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x3c) >> (param_1 & 0x3f);
  if (uVar1 == 0) {
    return 1;
  }
  return uVar1;
}


