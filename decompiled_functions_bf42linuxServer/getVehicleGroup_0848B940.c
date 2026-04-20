// Original: getVehicleGroup
// Cleaned: getVehicleGroup
// Address: 0x0848B940


/* dice::bf::ai::AISettings::getVehicleGroup(std::string const&) const */

undefined4 dice::bf::ai::AISettings::getVehicleGroup(string *param_1)

{
  int local_10 [3];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find((string *)local_10);
  return *(undefined4 *)(local_10[0] + 0x14);
}

