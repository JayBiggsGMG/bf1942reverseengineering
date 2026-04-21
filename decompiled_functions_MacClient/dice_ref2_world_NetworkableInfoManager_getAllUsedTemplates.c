/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::getAllUsedTemplates
 * Entry: 000722e4
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::getAllUsedTemplates() const */

undefined4 * __thiscall
dice::ref2::world::NetworkableInfoManager::getAllUsedTemplates(NetworkableInfoManager *this)

{
  uint local_20;
  NetworkableInfoManager *local_1c;
  int local_18 [6];
  
  if (DAT_00983a98 == '\0') {
    DAT_00983a80 = 0;
    DAT_00983a84 = 0;
    DAT_00983a88 = 0;
    ___register_global_object
              (&DAT_00983a80,
               std::
               vector<dice::ref2::io::INetworkableInfo*,std::allocator<dice::ref2::io::INetworkableInfo*>>
               ::~vector,&DAT_00983a8c);
    DAT_00983a98 = '\x01';
  }
  local_1c = *(NetworkableInfoManager **)(this + 0x10);
  DAT_00983a84 = 0;
  while (local_1c != this + 0xc) {
    local_18[0] = *(int *)(local_1c + 0x10);
    if (*(char *)(local_18[0] + 4) != '\0') {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&DAT_00983a80,local_18,local_20);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_1c);
  }
  return &DAT_00983a80;
}


