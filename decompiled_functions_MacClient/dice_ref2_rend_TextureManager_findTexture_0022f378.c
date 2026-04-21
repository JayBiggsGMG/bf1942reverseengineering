/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::findTexture
 * Entry: 0022f378
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::findTexture(dice::ref2::rend::ITexture*, std::string&) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::findTexture
          (TextureManager *this,ITexture *param_1,string *param_2)

{
  TextureManager *local_20 [8];
  
  local_20[0] = *(TextureManager **)(this + 0x20);
  while( true ) {
    if (local_20[0] == this + 0x1c) {
      return 0;
    }
    if (*(ITexture **)(local_20[0] + 0x18) == param_1) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  std::string::assign(param_2,(string *)(local_20[0] + 0xc));
  return 1;
}


