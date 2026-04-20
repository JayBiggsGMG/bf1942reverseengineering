/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::~PCDX8Texture3D
 * Entry: 0023bb80
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::~PCDX8Texture3D() */

void __thiscall dice::ref2::rend::PCDX8Texture3D::~PCDX8Texture3D(PCDX8Texture3D *this)

{
  *(undefined ***)this = &PTR_addRef_00914aa0;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914b40;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914b74;
  releaseLockInfo(this);
  releaseNativeTexture(this);
  PCDX8TextureManager::remove(*(PCDX8TextureManager **)(this + 0x1c),this);
  std::string::~string((string *)(this + 0x58));
  return;
}


