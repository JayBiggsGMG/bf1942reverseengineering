/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::getMipmapDepth
 * Entry: 0023d00c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::getMipmapDepth(unsigned int) */

uint __thiscall dice::ref2::rend::PCDX8Texture3D::getMipmapDepth(PCDX8Texture3D *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x44) >> (param_1 & 0x3f);
  if (uVar1 == 0) {
    return 1;
  }
  return uVar1;
}


