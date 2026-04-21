/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::releaseBlockClusters
 * Entry: 002508ec
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::releaseBlockClusters() */

void __thiscall dice::ref2::rend::DX8BlockManager::releaseBlockClusters(DX8BlockManager *this)

{
  longlong lVar1;
  ostream *poVar2;
  DX8BlockManager *local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_180 = *(DX8BlockManager **)(this + 0x10);
  while( true ) {
    if (local_180 == this + 0xc) break;
    lVar1 = (**(code **)(**(int **)(local_180 + 0x18) + 4))();
    if (lVar1 != 0) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_17c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_170,0,asStack_17c);
      poVar2 = std::operator<<(aoStack_138,"block cluster release error:");
      std::ostream::operator<<(poVar2,(int)lVar1);
      Debug::~Debug(aDStack_158);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_170);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_180);
  }
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 8));
  if (*(int **)(this + 0x18) != (int *)0x0) {
    lVar1 = (**(code **)(**(int **)(this + 0x18) + 4))();
    if (lVar1 != 0) {
      std::string::string(asStack_164,"");
      std::string::string(asStack_17c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_164,0,asStack_17c);
      poVar2 = std::operator<<(aoStack_a0,"default block cluster release error:");
      std::ostream::operator<<(poVar2,(int)lVar1);
      Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_164);
    }
    *(undefined4 *)(this + 0x18) = 0;
  }
  return;
}


