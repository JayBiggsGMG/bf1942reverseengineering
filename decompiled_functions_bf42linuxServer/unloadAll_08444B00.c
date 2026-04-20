// Original: unloadAll
// Cleaned: unloadAll
// Address: 0x08444B00


/* dice::ref2::io::ResourceManager::unloadAll() */

void __thiscall dice::ref2::io::ResourceManager::unloadAll(ResourceManager *this)

{
  int local_1c [4];
  
  local_1c[0] = *(int *)(*(int *)(this + 0x10) + 8);
  if (local_1c[0] != *(int *)(this + 0x10)) {
    do {
      (**(code **)(**(int **)(local_1c[0] + 0x10) + 0x28))(*(int **)(local_1c[0] + 0x10));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *(int *)(this + 0x10));
  }
  return;
}

