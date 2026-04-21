/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::setNumLods
 * Entry: 00239ddc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::setNumLods(unsigned int) */

void __thiscall dice::ref2::rend::PCDX8Texture2D::setNumLods(PCDX8Texture2D *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(this + 0x20) == 0) && (*(uint *)(this + 0x48) != param_1)) {
    for (uVar3 = 0; uVar3 < param_1; uVar3 = uVar3 + 1) {
      iVar1 = getMipmapHeight(this,uVar3);
      iVar2 = getMipmapWidth(this,uVar3);
      *(uint *)(this + 0x5c) =
           *(int *)(this + 0x5c) + ((uint)(*(int *)(this + 0x58) * iVar2 * iVar1) >> 3);
      iVar1 = getMipmapHeight(this,uVar3);
      iVar2 = getMipmapWidth(this,uVar3);
      *(uint *)(this + 0x60) =
           *(int *)(this + 0x60) + ((uint)(*(int *)(this + 0x54) * iVar2 * iVar1) >> 3);
    }
  }
  *(uint *)(this + 0x48) = param_1;
  return;
}


