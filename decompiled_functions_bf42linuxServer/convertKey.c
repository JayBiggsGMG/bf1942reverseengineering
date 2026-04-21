// Original: convertKey
// Cleaned: convertKey
// Address: 0x0810D080


/* dice::matchmaking::KeyMap::convertKey(std::string const&) const */

undefined4 * dice::matchmaking::KeyMap::convertKey(string *param_1)

{
  undefined4 *puVar1;
  int local_10 [2];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_10);
  if (local_10[0] == *(int *)param_1) {
    puVar1 = &(anonymous_namespace)::invalid_conversion;
  }
  else {
    puVar1 = (undefined4 *)(local_10[0] + 0x14);
  }
  return puVar1;
}

