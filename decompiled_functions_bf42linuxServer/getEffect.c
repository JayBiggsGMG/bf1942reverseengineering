// Original: getEffect
// Cleaned: getEffect
// Address: 0x08179890


/* dice::ref2::world::Armor::getEffect(int) */

undefined4 __thiscall dice::ref2::world::Armor::getEffect(Armor *this,int param_1)

{
  int *piVar1;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if ((*(int **)(this + 0x148))[1] != 0) {
    if (param_1 < 1) {
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
      ::find(local_2c);
      local_3c[0] = **(int **)(this + 0x148);
      if ((local_2c[0] == local_3c[0]) &&
         (std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::world::DamageEffects*>,std::_Select1st<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::DamageEffects*>>>
          ::find(local_4c), local_2c[0] = local_4c[0], local_4c[0] == **(int **)(this + 0x148))) {
        return 0;
      }
      return *(undefined4 *)(local_2c[0] + 0x14);
    }
    local_4c[0] = **(int **)(this + 0x148);
    local_3c[0] = local_4c[0];
    std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_3c);
    if (param_1 <= *(int *)(local_3c[0] + 0x10)) {
      piVar1 = *(int **)(this + 0x148);
      local_4c[0] = *piVar1;
      local_3c[0] = local_4c[0];
      while( true ) {
        local_5c = *(int *)(*piVar1 + 8);
        local_2c[0] = local_4c[0];
        if (local_4c[0] == local_5c) break;
        local_6c[0] = local_4c[0];
        std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_6c);
        if (*(int *)(local_6c[0] + 0x10) < param_1) break;
        local_3c[0] = local_4c[0];
        local_6c[0] = local_4c[0];
        std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_4c);
        piVar1 = *(int **)(this + 0x148);
      }
      local_6c[0] = local_3c[0];
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_6c);
      return *(undefined4 *)(local_6c[0] + 0x14);
    }
  }
  return 0;
}

