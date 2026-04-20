/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::getMipmapData
 * Entry: 002253a0
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::getMipmapData(unsigned int) */

ulonglong __thiscall dice::ref2::rend::MemTexture3D::getMipmapData(MemTexture3D *this,uint param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = (ulonglong)*(uint *)(this + 0x30);
  for (uVar3 = 0; uVar3 < param_1; uVar3 = uVar3 + 1) {
    lVar1 = getMipmapSize(this,uVar3);
    uVar2 = uVar2 + lVar1;
  }
  return uVar2;
}


