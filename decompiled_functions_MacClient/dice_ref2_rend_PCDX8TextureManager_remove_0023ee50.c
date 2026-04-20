/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::remove
 * Entry: 0023ee50
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::remove(dice::ref2::rend::PCDX8Texture2D*) */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::remove(PCDX8TextureManager *this,PCDX8Texture2D *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  uint local_20;
  
  lVar3 = (longlong)(int)param_1;
  if (param_1 != (PCDX8Texture2D *)0x0) {
    lVar3 = lVar3 + 0x14;
  }
  (**(code **)(*io::resourceManager + 0x18))(io::resourceManager,lVar3);
  piVar4 = *(int **)(this + 0x50);
  piVar1 = piVar4 + *(int *)(this + 0x54);
  while( true ) {
    if (piVar4 == piVar1) {
      return;
    }
    if ((PCDX8Texture2D *)*piVar4 == param_1) break;
    piVar4 = piVar4 + 1;
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x50,piVar4,local_20);
  iVar2 = (**(code **)(*(int *)*piVar4 + 0x40))();
  m_texturesLoaded = m_texturesLoaded + -1;
  m_texturesLoadedSize = m_texturesLoadedSize - iVar2;
  return;
}


