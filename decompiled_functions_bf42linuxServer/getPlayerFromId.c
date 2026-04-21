// Original: getPlayerFromId
// Cleaned: getPlayerFromId
// Address: 0x08268160


/* dice::ref2::world::PlayerManager::getPlayerFromId(int) */

undefined4 dice::ref2::world::PlayerManager::getPlayerFromId(int param_1)

{
  undefined4 uVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
  ::find(local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(int *)(param_1 + 0x2c)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

