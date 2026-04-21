/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::listPrerequisites
 * Entry: 0071e260
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::listPrerequisites() */

void dice::bf::ai::StrategyManager::listPrerequisites(void)

{
  string *in_r3;
  int in_r4;
  __tree_node_base *local_20 [8];
  
  *(undefined4 *)in_r3 = 0;
  *(undefined4 *)(in_r3 + 4) = 0;
  *(undefined4 *)(in_r3 + 8) = 0;
  local_20[0] = *(__tree_node_base **)(in_r4 + 0x44);
  while (local_20[0] != (__tree_node_base *)(in_r4 + 0x40)) {
    std::string::append(in_r3);
    std::string::append(in_r3,"\n");
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


