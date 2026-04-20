/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createTextureDepth2D
 * Entry: 0023e6c0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createTextureDepth2D(int, int,
   dice::ref2::rend::TextureFormat, unsigned int, unsigned int, dice::ref2::rend::ITexture2D*) */

ITexture2D * __thiscall
dice::ref2::rend::PCDX8TextureManager::createTextureDepth2D
          (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,ulonglong param_6,PCDX8TextureDepth2D *param_7)

{
  PCDX8TextureDepth2D *pPVar1;
  int iVar2;
  uint local_30;
  PCDX8TextureDepth2D *local_2c [11];
  
  local_2c[0] = (PCDX8TextureDepth2D *)0x0;
  if (param_7 == (PCDX8TextureDepth2D *)0x0) {
    pPVar1 = operator_new(0x58);
    if (pPVar1 != (PCDX8TextureDepth2D *)0x0) {
      PCDX8TextureDepth2D::PCDX8TextureDepth2D
                (pPVar1,param_1,param_2,param_3,param_4,param_5,param_6);
    }
    local_30 = local_30 & 0xffffff;
    local_2c[0] = pPVar1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1 + 0x28,local_2c,local_30);
    iVar2 = (**(code **)(*(int *)local_2c[0] + 0x40))();
    m_texturesLoadedSize = m_texturesLoadedSize + iVar2;
    m_texturesLoaded = m_texturesLoaded + 1;
  }
  else {
    local_2c[0] = param_7;
    iVar2 = (**(code **)(*(int *)param_7 + 0x40))(param_7);
    m_texturesLoadedSize = m_texturesLoadedSize - iVar2;
    PCDX8TextureDepth2D::releaseNativeSurface(local_2c[0]);
    PCDX8TextureDepth2D::releaseSourceTexture(local_2c[0]);
    PCDX8TextureDepth2D::init(local_2c[0],param_2,param_3,param_4,param_5,param_6);
    iVar2 = (**(code **)(*(int *)local_2c[0] + 0x40))();
    m_texturesLoadedSize = m_texturesLoadedSize + iVar2;
  }
  if ((param_6 & 8) != 0) {
    createNativeTextureDepth2D((PCDX8TextureManager *)param_1,(ITexture2D *)local_2c[0]);
  }
  return (ITexture2D *)local_2c[0];
}


