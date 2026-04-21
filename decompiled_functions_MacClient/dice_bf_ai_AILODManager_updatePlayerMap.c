/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updatePlayerMap
 * Entry: 00736c84
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updatePlayerMap() */

void __thiscall dice::bf::ai::AILODManager::updatePlayerMap(AILODManager *this)

{
  longlong lVar1;
  __tree_node_base *local_20;
  __tree_node_base *local_1c;
  uint local_18 [6];
  
  lVar1 = (longlong)(int)this;
  if (*(int *)(this + 0x10) != *(int *)(this + 4)) {
    local_20 = *(__tree_node_base **)(this + 0xc);
    while (ZEXT48(local_20) != (lVar1 + 8U & 0xffffffff)) {
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_18);
      if ((ulonglong)local_18[0] == (lVar1 + 0x14U & 0xffffffff)) {
        local_1c = local_20;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1c);
        __ZNSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE5eraseENSO_18__generic_iteratorILu7__bool81EEE
                  (lVar1 + 4,local_20);
        local_20 = local_1c;
      }
      else {
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
      }
    }
  }
  return;
}


