// Original: getAILandingZone
// Cleaned: getAILandingZone
// Address: 0x0847B210


/* dice::bf::ai::AILandingZoneManager::getAILandingZone(std::string const&) */

undefined4 dice::bf::ai::AILandingZoneManager::getAILandingZone(string *param_1)

{
  undefined4 uVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AILandingZone*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>>
  ::find((string *)local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(int *)(param_1 + 4)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

