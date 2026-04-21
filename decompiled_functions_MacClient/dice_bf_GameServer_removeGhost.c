/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::removeGhost
 * Entry: 003ea01c
 * Naming: semantic
 */


/* dice::bf::GameServer::removeGhost(dice::ref2::io::NetworkableDescriptor*) */

void dice::bf::GameServer::removeGhost(NetworkableDescriptor *param_1)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *local_20 [8];
  
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                  ::second();
  local_20[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
             ::second();
    if (local_20[0] == p_Var2) break;
    GhostManager::removeGhostObject
              (*(NetworkableDescriptor **)(*(int *)(local_20[0] + 0x10) + 0x24));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


