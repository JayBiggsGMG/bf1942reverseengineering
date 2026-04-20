/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createTextureCube
 * Entry: 0023eb74
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createTextureCube(int, int,
   dice::ref2::rend::TextureFormat, unsigned int, std::string const&) */

PCDX8TextureCube * __thiscall
dice::ref2::rend::PCDX8TextureManager::createTextureCube
          (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          ulonglong param_5,undefined8 param_6)

{
  char cVar4;
  PCDX8TextureCube *pPVar1;
  PCDX8Texture2D *pPVar2;
  int iVar3;
  longlong lVar5;
  uint local_30;
  PCDX8TextureCube *local_2c [11];
  
  cVar4 = validateTextureDimensions((PCDX8TextureManager *)param_1,(int)param_2,(int)param_2);
  if (cVar4 == '\0') {
    local_2c[0] = (PCDX8TextureCube *)0x0;
  }
  else {
    local_2c[0] = (PCDX8TextureCube *)0x0;
    pPVar1 = operator_new(0x8c);
    if (pPVar1 != (PCDX8TextureCube *)0x0) {
      PCDX8TextureCube::PCDX8TextureCube(pPVar1,param_1,param_2,param_3,param_4,param_5,param_6);
    }
    lVar5 = 0;
    local_2c[0] = pPVar1;
    do {
      pPVar2 = operator_new(0xa0);
      pPVar1 = local_2c[0];
      if (pPVar2 == (PCDX8Texture2D *)0x0) {
        if (local_2c[0] != (PCDX8TextureCube *)0x0) {
          PCDX8TextureCube::~PCDX8TextureCube(local_2c[0]);
          operator_delete(pPVar1);
        }
        return (PCDX8TextureCube *)(ITextureCube *)0x0;
      }
      PCDX8Texture2D::PCDX8Texture2D(pPVar2,param_1,local_2c[0],lVar5);
      (**(code **)(*(int *)local_2c[0] + 0x30))(local_2c[0],lVar5,pPVar2);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < 6);
    if (((param_5 & 8) != 0) || ((param_5 & 0x10) != 0)) {
      createNativeTextureCube((PCDX8TextureManager *)param_1,(ITextureCube *)local_2c[0]);
    }
    if (local_2c[0] != (PCDX8TextureCube *)0x0) {
      local_30 = local_30 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_1 + 0x1c,local_2c,local_30);
    }
    iVar3 = (**(code **)(*(int *)local_2c[0] + 0x38))();
    m_texturesLoadedSize = m_texturesLoadedSize + iVar3;
    m_texturesLoaded = m_texturesLoaded + 1;
  }
  return local_2c[0];
}


