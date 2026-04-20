/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::preLoadAllTexturesToGPU
 * Entry: 0022fc2c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::preLoadAllTexturesToGPU() */

void __thiscall dice::ref2::rend::TextureManager::preLoadAllTexturesToGPU(TextureManager *this)

{
  TextureManager *local_20 [8];
  
  local_20[0] = *(TextureManager **)(this + 0x20);
  while (local_20[0] != this + 0x1c) {
    (**(code **)(*renderer + 0xc4))(renderer,*(undefined4 *)(local_20[0] + 0x18));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return;
}


