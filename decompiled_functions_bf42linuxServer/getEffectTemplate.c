// Original: getEffectTemplate
// Cleaned: getEffectTemplate
// Address: 0x0817B710


/* dice::ref2::world::MMCell::getEffectTemplate(float) */

undefined4 __thiscall dice::ref2::world::MMCell::getEffectTemplate(MMCell *this,float param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  uVar2 = 0;
  if (*(int *)(this + 8) != 0) {
    if (*(int *)(this + 8) == 1) {
      local_3c[0] = *(int *)(this + 4);
      local_2c[0] = local_3c[0];
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_3c);
      local_6c[0] = local_3c[0];
    }
    else {
      fVar1 = 1.0;
      if ((1.0 < param_1) || (fVar1 = 0.0, param_1 < 0.0)) {
        param_1 = fVar1;
      }
      local_3c[0] = *(int *)(this + 4);
      local_2c[0] = local_3c[0];
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      if (*(float *)(local_2c[0] + 0x10) < param_1) {
        local_4c[0] = *(int *)(this + 4);
        local_2c[0] = local_4c[0];
        std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_4c);
        local_6c[0] = local_4c[0];
      }
      else {
        iVar3 = *(int *)(this + 4);
        local_4c[0] = iVar3;
        local_3c[0] = iVar3;
        while( true ) {
          local_5c = *(int *)(iVar3 + 8);
          local_2c[0] = local_4c[0];
          if (local_4c[0] == local_5c) break;
          local_6c[0] = local_4c[0];
          std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_6c);
          if (*(float *)(local_6c[0] + 0x10) < param_1) break;
          local_3c[0] = local_4c[0];
          local_6c[0] = local_4c[0];
          std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_4c);
          iVar3 = *(int *)(this + 4);
        }
        local_6c[0] = local_3c[0];
        std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_6c);
      }
    }
    uVar2 = *(undefined4 *)(local_6c[0] + 0x14);
  }
  return uVar2;
}

