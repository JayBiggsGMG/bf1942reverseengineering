// Original: activeZone
// Cleaned: activeZone
// Address: 0x0847B180


/* dice::bf::ai::AILandingZoneManager::activeZone(std::string const&) */

string * dice::bf::ai::AILandingZoneManager::activeZone(string *param_1)

{
  int iVar1;
  string *psVar2;
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AILandingZone*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>>
  ::find((string *)local_2c);
  if (local_2c[0] == *(int *)(param_1 + 4)) {
    psVar2 = param_1 + 0x24;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    iVar1 = *(int *)(local_2c[0] + 0x14);
    *(int *)(param_1 + 0x1c) = iVar1;
    psVar2 = (string *)(iVar1 + 0x14);
  }
  return psVar2;
}

