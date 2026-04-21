/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createTexture2D
 * Entry: 0023e824
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createTexture2D(int, int, int,
   dice::ref2::rend::TextureFormat, unsigned int, std::string const&, dice::ref2::rend::ITexture2D*)
    */

PCDX8Texture2D * __thiscall
dice::ref2::rend::PCDX8TextureManager::createTexture2D
          (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,ulonglong param_6,byte *param_7,PCDX8Texture2D *param_8)

{
  ulonglong uVar1;
  char cVar4;
  PCDX8Texture2D *pPVar2;
  int iVar3;
  uint local_40;
  PCDX8Texture2D *local_3c [15];
  
  if ((((param_6 & 8) == 0) && ((param_6 & 4) == 0)) &&
     (cVar4 = validateTextureDimensions((PCDX8TextureManager *)param_1,(int)param_2,(int)param_3),
     cVar4 == '\0')) {
    local_3c[0] = (PCDX8Texture2D *)0x0;
  }
  else {
    local_3c[0] = (PCDX8Texture2D *)0x0;
    if (param_8 == (PCDX8Texture2D *)0x0) {
      pPVar2 = operator_new(0xa0);
      if (pPVar2 != (PCDX8Texture2D *)0x0) {
        PCDX8Texture2D::PCDX8Texture2D
                  (pPVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      local_40 = local_40 & 0xffffff;
      local_3c[0] = pPVar2;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_1 + 0x50,local_3c,local_40);
      if (io::resourceManager != (int *)0x0) {
        if (((ulonglong)*param_7 << 0x20) >> 0x27 == 0) {
          uVar1 = (ulonglong)*param_7 & 0x7f;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(param_7 + 4);
        }
        if (uVar1 != 0) {
          pPVar2 = local_3c[0];
          if (local_3c[0] != (PCDX8Texture2D *)0x0) {
            pPVar2 = local_3c[0] + 0x14;
          }
          (**(code **)(*io::resourceManager + 0x14))(io::resourceManager,pPVar2,0);
        }
      }
      iVar3 = (**(code **)(*(int *)local_3c[0] + 0x40))();
      m_texturesLoadedSize = m_texturesLoadedSize + iVar3;
      m_texturesLoaded = m_texturesLoaded + 1;
    }
    else {
      local_3c[0] = param_8;
      iVar3 = (**(code **)(*(int *)param_8 + 0x40))(param_8);
      m_texturesLoadedSize = m_texturesLoadedSize - iVar3;
      PCDX8Texture2D::releaseNativeTexture(local_3c[0]);
      PCDX8Texture2D::releaseSourceTexture(local_3c[0]);
      PCDX8Texture2D::init(local_3c[0],param_1,param_2,param_3,param_4,param_5,param_6);
      iVar3 = (**(code **)(*(int *)local_3c[0] + 0x40))();
      m_texturesLoadedSize = m_texturesLoadedSize + iVar3;
    }
    if (((((param_6 & 8) != 0) || ((param_6 & 0x10) != 0)) || ((param_6 & 0x40) != 0)) &&
       (cVar4 = createNativeTexture2D((PCDX8TextureManager *)param_1,(ITexture2D *)local_3c[0]),
       cVar4 == '\0')) {
      local_3c[0] = (PCDX8Texture2D *)0x0;
    }
  }
  return local_3c[0];
}


