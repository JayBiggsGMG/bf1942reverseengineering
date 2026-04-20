/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::removeOldGhosts
 * Entry: 003df718
 * Naming: semantic
 */


/* dice::bf::GhostManager::removeOldGhosts(__bool8) */

void __thiscall dice::bf::GhostManager::removeOldGhosts(GhostManager *this,char param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  double dVar4;
  uint local_100;
  ushort local_fc [2];
  GhostManager *local_f8;
  GhostManager *local_f4;
  string asStack_f0 [12];
  string asStack_e4 [12];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  if (*(int *)(this + 0xf8) != 0) {
    *(undefined4 *)(this + 0xf8) = 0;
  }
  local_f8 = *(GhostManager **)(this + 0x38);
  dVar4 = 0.0;
  while( true ) {
    if (local_f8 == this + 0x34) break;
    if ((*(int *)(*(int *)(local_f8 + 0x10) + 4) == 3) &&
       ((param_2 != '\0' || ((double)*(float *)(*(int *)(local_f8 + 0x10) + 0x4c) <= dVar4)))) {
      local_100 = local_100 & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (this + 0xf4,local_f8 + 0xc,local_100);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_f8);
  }
  iVar1 = *(int *)(this + 0xf8);
  iVar3 = 0;
  if (0 < iVar1) {
    for (; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::find<unsigned_short>((ushort *)&local_f4);
      local_f8 = local_f4;
      puVar2 = *(ushort **)(local_f4 + 0x10);
      local_fc[0] = *puVar2;
      std::__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::push_back
                ((__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *)
                 (this + 0x50),local_fc);
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase_one<unsigned_short>((ushort *)(this + 0x20));
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
               *)(this + 0x30),local_f8);
      if (GhostObject::mMemoryPool == (int *)0x0) {
        std::string::string(asStack_f0,"");
        std::string::string(asStack_e4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f0,0,asStack_e4);
        std::operator<<(aoStack_b8,"mem err");
        ref2::Debug::~Debug(aDStack_d8);
        std::string::~string(asStack_e4);
        std::string::~string(asStack_f0);
      }
      (**(code **)(*GhostObject::mMemoryPool + 0x10))(GhostObject::mMemoryPool,puVar2);
    }
  }
  return;
}


