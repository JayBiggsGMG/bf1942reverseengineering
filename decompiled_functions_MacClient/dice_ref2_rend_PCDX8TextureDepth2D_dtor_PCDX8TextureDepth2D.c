/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::~PCDX8TextureDepth2D
 * Entry: 0023d7e0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::~PCDX8TextureDepth2D() */

void __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::~PCDX8TextureDepth2D(PCDX8TextureDepth2D *this)

{
  *(undefined ***)this = &PTR_addRef_00914cb0;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914d18;
  releaseLockInfo(this);
  releaseSourceTexture(this);
  releaseNativeSurface(this);
  PCDX8TextureManager::remove(*(PCDX8TextureManager **)(this + 0x18),this);
  return;
}


