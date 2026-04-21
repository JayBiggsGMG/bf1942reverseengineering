/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createTexture3D
 * Entry: 0023ea34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createTexture3D(int, int, int, int,
   dice::ref2::rend::TextureFormat, unsigned int, std::string const&) */

PCDX8Texture3D * __thiscall
dice::ref2::rend::PCDX8TextureManager::createTexture3D
          (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,byte *param_8)

{
  ulonglong uVar1;
  char cVar3;
  int iVar2;
  PCDX8Texture3D *pPVar4;
  uint local_40;
  PCDX8Texture3D *local_3c [15];
  
  cVar3 = validateTextureDimensions
                    ((PCDX8TextureManager *)param_1,(int)param_2,(int)param_3,(int)param_4);
  if (cVar3 == '\0') {
    local_3c[0] = (PCDX8Texture3D *)0x0;
  }
  else {
    local_3c[0] = operator_new(0x8c);
    if (local_3c[0] != (PCDX8Texture3D *)0x0) {
      PCDX8Texture3D::PCDX8Texture3D
                (local_3c[0],param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    local_40 = (uint)local_40._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1 + 0x10,local_3c,local_40);
    if (io::resourceManager != (int *)0x0) {
      if (((ulonglong)*param_8 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)*param_8 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(param_8 + 4);
      }
      if (uVar1 != 0) {
        pPVar4 = local_3c[0];
        if (local_3c[0] != (PCDX8Texture3D *)0x0) {
          pPVar4 = local_3c[0] + 0x14;
        }
        (**(code **)(*io::resourceManager + 0x14))(io::resourceManager,pPVar4,0);
      }
    }
    iVar2 = (**(code **)(*(int *)local_3c[0] + 0x44))();
    m_texturesLoadedSize = m_texturesLoadedSize + iVar2;
    m_texturesLoaded = m_texturesLoaded + 1;
  }
  return local_3c[0];
}


