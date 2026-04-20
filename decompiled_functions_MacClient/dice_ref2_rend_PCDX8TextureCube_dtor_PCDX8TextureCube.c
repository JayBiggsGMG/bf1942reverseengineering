/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::~PCDX8TextureCube
 * Entry: 0023d254
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::~PCDX8TextureCube() */

void __thiscall dice::ref2::rend::PCDX8TextureCube::~PCDX8TextureCube(PCDX8TextureCube *this)

{
  int iVar1;
  PCDX8TextureCube *pPVar2;
  
  *(undefined ***)this = &PTR_addRef_00914bb8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914c3c;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914c68;
  PCDX8TextureManager::remove(*(PCDX8TextureManager **)(this + 0x1c),this);
  iVar1 = 0;
  pPVar2 = this;
  do {
    (**(code **)(**(int **)(pPVar2 + 0x28) + 4))();
    iVar1 = iVar1 + 1;
    pPVar2 = pPVar2 + 4;
  } while (iVar1 < 6);
  releaseNativeTexture(this);
  std::string::~string((string *)(this + 0x80));
  return;
}


