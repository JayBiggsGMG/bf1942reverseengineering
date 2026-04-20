/*
 * Program: Battlefield 1942
 * Function: dice::bf::GroupVolumeManager::unregisterAll
 * Entry: 003c955c
 * Naming: semantic
 */


/* dice::bf::GroupVolumeManager::unregisterAll() */

void dice::bf::GroupVolumeManager::unregisterAll(void)

{
  __tree_node_base *local_20 [8];
  
  local_20[0] = DAT_00a61bc0;
  while (local_20[0] != (__tree_node_base *)&DAT_00a61bbc) {
    operator_delete(*(void **)(local_20[0] + 0x18));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


