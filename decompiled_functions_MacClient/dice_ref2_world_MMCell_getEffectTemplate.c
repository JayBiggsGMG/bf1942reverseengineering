/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MMCell::getEffectTemplate
 * Entry: 005355f8
 * Naming: semantic
 */


/* dice::ref2::world::MMCell::getEffectTemplate(float) */

undefined4 __thiscall dice::ref2::world::MMCell::getEffectTemplate(MMCell *this,float param_1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  MMCell *local_60;
  MMCell *local_58;
  MMCell *local_54;
  MMCell *local_50;
  MMCell *local_4c;
  MMCell *local_48;
  MMCell *local_44;
  MMCell *local_40;
  MMCell *local_3c;
  MMCell *local_38;
  MMCell *local_34;
  MMCell *local_30;
  MMCell *local_2c;
  
  dVar3 = (double)param_1;
  if (*(int *)(this + 4) == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(this + 4) == 1) {
    local_48 = this + 8;
    local_44 = local_48;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
              ((__tree_node_base **)&local_48);
    uVar1 = *(undefined4 *)(local_48 + 0x10);
  }
  else {
    dVar2 = 1.0;
    if ((dVar3 <= 1.0) && (dVar2 = dVar3, dVar3 < 0.0)) {
      dVar2 = 0.0;
    }
    local_40 = this + 8;
    local_3c = local_40;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
              ((__tree_node_base **)&local_40);
    if (dVar2 <= (double)*(float *)(local_40 + 0xc)) {
      local_54 = this + 8;
      local_58 = local_30;
      local_50 = local_30;
      local_4c = local_54;
      local_2c = local_54;
      while (std::
             __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
             ::begin(), local_54 != local_60) {
        local_58 = local_54;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                  ((__tree_node_base **)&local_58);
        if ((double)*(float *)(local_58 + 0xc) < dVar2) break;
        local_50 = local_58;
        local_4c = local_54;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                  ((__tree_node_base **)&local_54);
      }
      local_50 = local_4c;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                ((__tree_node_base **)&local_50);
      uVar1 = *(undefined4 *)(local_50 + 0x10);
    }
    else {
      local_38 = this + 8;
      local_34 = local_38;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                ((__tree_node_base **)&local_38);
      uVar1 = *(undefined4 *)(local_38 + 0x10);
    }
  }
  return uVar1;
}


