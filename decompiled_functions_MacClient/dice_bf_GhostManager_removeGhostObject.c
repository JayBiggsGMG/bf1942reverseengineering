/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::removeGhostObject
 * Entry: 003dfccc
 * Naming: semantic
 */


/* dice::bf::GhostManager::removeGhostObject(dice::ref2::io::NetworkableDescriptor*) */

void dice::bf::GhostManager::removeGhostObject(NetworkableDescriptor *param_1)

{
  NetworkableDescriptor *local_1c [7];
  
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::find<unsigned_short>((ushort *)local_1c);
  if (local_1c[0] != param_1 + 0x24) {
    removeGhostObject((GhostManager *)param_1,*(GhostObject **)(local_1c[0] + 0x10));
  }
  return;
}


