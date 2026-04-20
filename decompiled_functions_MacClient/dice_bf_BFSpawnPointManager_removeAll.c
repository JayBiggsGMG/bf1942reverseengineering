/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::removeAll
 * Entry: 003c0318
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::removeAll() */

void __thiscall dice::bf::BFSpawnPointManager::removeAll(BFSpawnPointManager *this)

{
  void *pvVar1;
  BFSpawnPointManager *local_20 [8];
  
  local_20[0] = *(BFSpawnPointManager **)(this + 0x5c);
  while (local_20[0] != this + 0x58) {
    pvVar1 = *(void **)(local_20[0] + 0x10);
    if (pvVar1 != (void *)0x0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar1 + 0x20))
      ;
      std::string::~string((string *)((int)pvVar1 + 0x10));
      operator_delete(pvVar1);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x54));
  return;
}


