// Original: getNextPlayerFromId
// Cleaned: getNextPlayerFromId
// Address: 0x082681A0


/* dice::ref2::world::PlayerManager::getNextPlayerFromId(int) */

undefined4 dice::ref2::world::PlayerManager::getNextPlayerFromId(int param_1)

{
  undefined4 uVar1;
  int local_3c [4];
  int local_2c [7];
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
  ::find(local_3c);
  local_2c[0] = local_3c[0];
  if (local_3c[0] == *(int *)(param_1 + 0x2c)) {
LAB_082681d3:
    uVar1 = 0;
  }
  else {
    local_3c[0] = *(int *)(param_1 + 0x2c);
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    if (local_2c[0] == *(int *)(param_1 + 0x2c)) {
      if (*(int *)(param_1 + 0x30) == 0) goto LAB_082681d3;
      local_2c[0] = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    }
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

