/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::getMipmapSize
 * Entry: 00225344
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::getMipmapSize(unsigned int) */

int __thiscall dice::ref2::rend::MemTexture3D::getMipmapSize(MemTexture3D *this,uint param_1)

{
  int iVar1;
  
  iVar1 = getBitSize(*(undefined4 *)(this + 0x14));
  return ((uint)(*(int *)(this + 0x24) * *(int *)(this + 0x1c) * *(int *)(this + 0x20) * iVar1) >> 3
         ) << (param_1 & 0x3f);
}


