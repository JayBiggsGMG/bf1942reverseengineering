// Original: getTeamSkin
// Cleaned: getTeamSkin
// Address: 0x08065680


/* dice::bf::Game::getTeamSkin(int) */

undefined4 * dice::bf::Game::getTeamSkin(int param_1)

{
  undefined4 *puVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::find(local_2c);
  puVar1 = &emptyString;
  if (local_2c[0] != *(int *)(param_1 + 0x40)) {
    puVar1 = (undefined4 *)(local_2c[0] + 0x14);
  }
  return puVar1;
}

