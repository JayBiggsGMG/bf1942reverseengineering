/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::triggerObjectSpawner
 * Entry: 003ffac0
 * Naming: semantic
 */


/* dice::bf::GameServer::triggerObjectSpawner(unsigned int) */

void __thiscall dice::bf::GameServer::triggerObjectSpawner(GameServer *this,uint param_1)

{
  int iVar1;
  __tree_deleter *p_Var2;
  pair *ppVar3;
  uint uStack0000001c;
  GameServer *local_40 [2];
  undefined **local_38 [2];
  undefined4 local_30;
  uint local_2c;
  uint local_28 [10];
  
  local_30 = 0;
  local_38[0] = &PTR_getType_0092a714;
  local_40[0] = *(GameServer **)(this + 0x120);
  uStack0000001c = param_1;
  local_2c = param_1;
  while (local_40[0] != this + 0x11c) {
    if (*(char *)(*(int *)(local_40[0] + 0x10) + 8) != '\0') {
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(local_40[0] + 0x10) + 0x20),
                 (StreamableEvent *)local_38);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_40);
  }
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if (iVar1 != 0) {
    p_Var2 = (__tree_deleter *)(**(code **)(*ref2::world::objectManager + 0xa4))();
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::__tree_deleter((__base_value_compare *)local_28,(allocator *)(p_Var2 + 8));
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::copy((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
            *)local_28,p_Var2);
    if (uStack0000001c < local_28[0]) {
      ppVar3 = std::
               __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               ::find_or_insert<unsigned_int,unsigned_long>
                         ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                           *)local_28,&stack0x0000001c);
      ref2::world::ObjectSpawner::playEffectOnObjectSpawner(*(ObjectSpawner **)(ppVar3 + 4));
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)local_28);
  }
  return;
}


