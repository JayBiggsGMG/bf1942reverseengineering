// Original: getBAPEntryFromName
// Cleaned: getBAPEntryFromName
// Address: 0x084768A0


/* dice::bf::ai::AIConsole::getBAPEntryFromName(std::string) */

undefined4 __thiscall dice::bf::ai::AIConsole::getBAPEntryFromName(AIConsole *this,string *param_2)

{
  bool bVar1;
  int iVar2;
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  bVar1 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_2c);
  local_3c = *(int *)(this + 0x20);
  if ((local_2c[0] == local_3c) || (iVar2 = std::string::compare(param_2), iVar2 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,param_2);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_4c,this + 0x20,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  return *(undefined4 *)(local_2c[0] + 0x14);
}

