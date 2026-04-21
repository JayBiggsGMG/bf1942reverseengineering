/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::unloadAll
 * Entry: 0022ed1c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::unloadAll() */

void __thiscall dice::ref2::rend::TextureManager::unloadAll(TextureManager *this)

{
  int iVar1;
  TextureManager *local_20 [8];
  
  local_20[0] = *(TextureManager **)(this + 0x20);
  while (local_20[0] != this + 0x1c) {
    do {
      iVar1 = (**(code **)(**(int **)(local_20[0] + 0x18) + 4))();
    } while (iVar1 != 0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0x18));
  std::
  __tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
  ::clear((__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
           *)(this + 0x70));
  return;
}


