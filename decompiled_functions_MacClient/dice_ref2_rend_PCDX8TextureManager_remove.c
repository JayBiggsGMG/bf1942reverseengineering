/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::remove
 * Entry: 0023ed40
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::remove(dice::ref2::rend::PCDX8TextureDepth2D*) */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::remove
          (PCDX8TextureManager *this,PCDX8TextureDepth2D *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  piVar3 = *(int **)(this + 0x28);
  piVar1 = piVar3 + *(int *)(this + 0x2c);
  while( true ) {
    if (piVar3 == piVar1) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      std::operator<<(aoStack_90,"Texture not found in list");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
      return;
    }
    if ((PCDX8TextureDepth2D *)*piVar3 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x28,piVar3,local_d0);
  iVar2 = (**(code **)(*(int *)*piVar3 + 0x40))();
  m_texturesLoaded = m_texturesLoaded + -1;
  m_texturesLoadedSize = m_texturesLoadedSize - iVar2;
  return;
}


