/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::getFace
 * Entry: 0023d34c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::getFace(dice::ref2::rend::CubeMapFace) */

undefined4 __thiscall
dice::ref2::rend::PCDX8TextureCube::getFace(PCDX8TextureCube *this,int param_2)

{
  if (*(int *)(this + 0x20) == 0) {
    PCDX8TextureManager::createNativeTextureCube
              (*(PCDX8TextureManager **)(this + 0x1c),(ITextureCube *)this);
  }
  return *(undefined4 *)(this + param_2 * 4 + 0x28);
}


