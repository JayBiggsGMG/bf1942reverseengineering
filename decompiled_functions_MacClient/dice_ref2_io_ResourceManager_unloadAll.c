/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::unloadAll
 * Entry: 00275ad4
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::unloadAll() */

void __thiscall dice::ref2::io::ResourceManager::unloadAll(ResourceManager *this)

{
  ResourceManager *local_20 [8];
  
  local_20[0] = *(ResourceManager **)(this + 0x20);
  while (local_20[0] != this + 0x1c) {
    (**(code **)(**(int **)(local_20[0] + 0xc) + 0x28))();
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return;
}


