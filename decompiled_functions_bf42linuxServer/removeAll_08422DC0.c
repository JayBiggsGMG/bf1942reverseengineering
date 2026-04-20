// Original: removeAll
// Cleaned: removeAll
// Address: 0x08422DC0


/* dice::ref2::io::FileChangeManager::removeAll() */

void __thiscall dice::ref2::io::FileChangeManager::removeAll(FileChangeManager *this)

{
  _Rb_tree_node *p_Var1;
  undefined4 *local_30;
  _Rb_tree_node *local_1c [4];
  
  local_1c[0] = *(_Rb_tree_node **)(*(int *)(this + 0x10) + 8);
  p_Var1 = *(_Rb_tree_node **)(this + 0x10);
  if (local_1c[0] != p_Var1) {
    do {
      for (local_30 = *(undefined4 **)(local_1c[0] + 0x14);
          local_30 != *(undefined4 **)(local_1c[0] + 0x18); local_30 = local_30 + 5) {
        (**(code **)(*(int *)*local_30 + 4))((int *)*local_30);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
      p_Var1 = *(_Rb_tree_node **)(this + 0x10);
    } while (local_1c[0] != p_Var1);
  }
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
    ::_M_erase(p_Var1);
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  this[0x28] = (FileChangeManager)0x1;
  return;
}

