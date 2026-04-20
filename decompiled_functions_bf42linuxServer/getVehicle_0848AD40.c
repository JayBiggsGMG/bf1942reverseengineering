// Original: getVehicle
// Cleaned: getVehicle
// Address: 0x0848AD40


/* dice::bf::ai::AISettings::getVehicle(std::string const&) const */

undefined4 dice::bf::ai::AISettings::getVehicle(string *param_1)

{
  undefined4 uVar1;
  int local_10 [2];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find((string *)local_10);
  if (local_10[0] == *(int *)(param_1 + 0x7c)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(local_10[0] + 0x14);
  }
  return uVar1;
}

