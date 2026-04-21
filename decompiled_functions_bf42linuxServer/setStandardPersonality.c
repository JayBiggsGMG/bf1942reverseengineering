// Original: setStandardPersonality
// Cleaned: setStandardPersonality
// Address: 0x08478660


/* dice::bf::ai::AIConsole::setStandardPersonality(std::string const&, int) */

undefined1 __thiscall
dice::bf::ai::AIConsole::setStandardPersonality(AIConsole *this,string *param_1,int param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  bVar1 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
  ::lower_bound((string *)local_2c);
  local_3c = *(int *)(this + 0x10);
  if ((local_2c[0] == local_3c) || (iVar3 = std::string::compare(param_1), iVar3 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,param_1);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::insert_unique(local_4c,this + 0x10,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  uVar2 = 0;
  if (*(int *)(local_2c[0] + 0x14) != 0) {
    uVar2 = (**(code **)(*IAISettingsModifier::instance + 0x4c))
                      (IAISettingsModifier::instance,*(int *)(local_2c[0] + 0x14),param_2,param_1);
  }
  return uVar2;
}

