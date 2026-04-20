// Original: removeGhostObject
// Cleaned: removeGhostObject
// Address: 0x08148C80


/* dice::bf::GhostManager::removeGhostObject(dice::ref2::io::NetworkableDescriptor*) */

void dice::bf::GhostManager::removeGhostObject(NetworkableDescriptor *param_1)

{
  int local_2c [4];
  int local_1c;
  
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
  ::find((ushort *)local_2c);
  local_1c = local_2c[0];
  if (local_2c[0] != *(int *)(param_1 + 0x20)) {
    removeGhostObject((GhostManager *)param_1,*(GhostObject **)(local_2c[0] + 0x14));
  }
  return;
}

