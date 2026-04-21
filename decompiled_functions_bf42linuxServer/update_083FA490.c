// Original: update
// Cleaned: update
// Address: 0x083FA490


/* dice::ref2::io::ControlMapManager::update(float) */

void __thiscall dice::ref2::io::ControlMapManager::update(ControlMapManager *this,float param_1)

{
  int local_30;
  int local_2c;
  
  local_30 = *(int *)(*(int *)(this + 8) + 8);
  local_2c = *(int *)(this + 8);
  if (local_30 != local_2c) {
    do {
      (**(code **)(**(int **)(local_30 + 0x14) + 0x6c))
                (*(int **)(local_30 + 0x14),param_1,local_30,local_30);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
      local_2c = *(int *)(this + 8);
    } while (local_30 != local_2c);
  }
  return;
}

