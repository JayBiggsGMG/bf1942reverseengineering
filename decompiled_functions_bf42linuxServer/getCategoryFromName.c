// Original: getCategoryFromName
// Cleaned: getCategoryFromName
// Address: 0x0864EC30


/* dice::bf::ai::AIStrategicObjectManager::getCategoryFromName(std::string const&) const */

undefined4 dice::bf::ai::AIStrategicObjectManager::getCategoryFromName(string *param_1)

{
  int local_10 [3];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find((string *)local_10);
  return *(undefined4 *)(local_10[0] + 0x14);
}

