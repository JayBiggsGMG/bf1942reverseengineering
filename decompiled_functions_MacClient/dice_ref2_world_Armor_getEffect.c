/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::getEffect
 * Entry: 005340d4
 * Naming: semantic
 */


/* dice::ref2::world::Armor::getEffect(int) */

undefined4 __thiscall dice::ref2::world::Armor::getEffect(Armor *this,int param_1)

{
  undefined4 uVar1;
  int iStack0000001c;
  int local_40;
  int local_3c;
  __tree_node_base *local_38;
  __tree_node_base *local_30;
  __tree_node_base *local_2c;
  __tree_node_base *local_28;
  __tree_node_base *local_24;
  __tree_node_base *local_20;
  __tree_node_base *local_1c;
  __tree_node_base *local_18;
  __tree_node_base *local_14;
  
  if (**(int **)(this + 0x148) == 0) {
    uVar1 = 0;
  }
  else {
    iStack0000001c = param_1;
    if (param_1 < 1) {
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>(&local_40);
      if ((local_40 == *(int *)(this + 0x148) + 4) &&
         (std::
          __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
          ::find<int>(&local_3c), local_40 = local_3c, local_3c == *(int *)(this + 0x148) + 4)) {
        return 0;
      }
      uVar1 = *(undefined4 *)(local_40 + 0x10);
    }
    else {
      local_20 = (__tree_node_base *)(*(int **)(this + 0x148) + 1);
      local_1c = local_20;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_20);
      if (*(int *)(local_20 + 0xc) < iStack0000001c) {
        uVar1 = 0;
      }
      else {
        local_2c = (__tree_node_base *)(*(int *)(this + 0x148) + 4);
        local_30 = local_18;
        local_28 = local_18;
        local_24 = local_2c;
        local_14 = local_2c;
        while (std::
               __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               ::begin(), local_2c != local_38) {
          local_30 = local_2c;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_30)
          ;
          if (*(int *)(local_30 + 0xc) < iStack0000001c) break;
          local_28 = local_30;
          local_24 = local_2c;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_2c)
          ;
        }
        local_28 = local_24;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_28);
        uVar1 = *(undefined4 *)(local_28 + 0x10);
      }
    }
  }
  return uVar1;
}


