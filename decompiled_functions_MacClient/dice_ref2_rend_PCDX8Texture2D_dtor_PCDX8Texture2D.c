/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::~PCDX8Texture2D
 * Entry: 002398f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::~PCDX8Texture2D() */

void __thiscall dice::ref2::rend::PCDX8Texture2D::~PCDX8Texture2D(PCDX8Texture2D *this)

{
  *(undefined ***)this = &PTR_addRef_0091497c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914a20;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914a5c;
  releaseLockInfo(this);
  releaseSourceTexture(this);
  releaseNativeTexture(this);
  PCDX8TextureManager::remove(*(PCDX8TextureManager **)(this + 0x1c),this);
  std::string::~string((string *)(this + 0x70));
  return;
}


