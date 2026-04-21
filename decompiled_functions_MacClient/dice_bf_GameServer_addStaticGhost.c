/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addStaticGhost
 * Entry: 003e9f7c
 * Naming: semantic
 */


/* dice::bf::GameServer::addStaticGhost(dice::ref2::io::NetworkableDescriptor*) */

void dice::bf::GameServer::addStaticGhost(NetworkableDescriptor *param_1)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  undefined8 in_r4;
  undefined8 in_r5;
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
    if (*(char *)(*(int *)(local_20[0] + 0x10) + 8) != '\0') {
      GhostManager::ghostObject
                (0xbff0000000000000,*(undefined4 *)(*(int *)(local_20[0] + 0x10) + 0x24),in_r4,in_r5
                 ,0);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


