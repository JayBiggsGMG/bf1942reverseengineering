/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::remove
 * Entry: 0023f090
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::remove(dice::ref2::rend::PCDX8TextureCube*) */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::remove(PCDX8TextureManager *this,PCDX8TextureCube *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  lVar3 = (longlong)(int)param_1;
  if (param_1 != (PCDX8TextureCube *)0x0) {
    lVar3 = lVar3 + 0x14;
  }
  (**(code **)(*io::resourceManager + 0x18))(io::resourceManager,lVar3);
  piVar4 = *(int **)(this + 0x1c);
  piVar1 = piVar4 + *(int *)(this + 0x20);
  while( true ) {
    if (piVar4 == piVar1) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      std::operator<<(aoStack_90,"Texture not found in list");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
      return;
    }
    if ((PCDX8TextureCube *)*piVar4 == param_1) break;
    piVar4 = piVar4 + 1;
  }
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x1c,piVar4,local_d0);
  iVar2 = (**(code **)(*(int *)*piVar4 + 0x38))();
  m_texturesLoaded = m_texturesLoaded + -1;
  m_texturesLoadedSize = m_texturesLoadedSize - iVar2;
  return;
}


