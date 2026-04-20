// Original: setBasicBotWeights
// Cleaned: setBasicBotWeights
// Address: 0x084748A0


/* dice::bf::ai::AIConsole::setBasicBotWeights(std::string) */

void __thiscall dice::bf::ai::AIConsole::setBasicBotWeights(AIConsole *this,string *param_2)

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
  _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
  ::lower_bound((string *)local_2c);
  local_3c = *(int *)(this + 0x10);
  if ((local_2c[0] == local_3c) || (iVar2 = std::string::compare(param_2), iVar2 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,param_2);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::insert_unique(local_4c,this + 0x10,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  if (*(int *)(local_2c[0] + 0x14) != 0) {
    (**(code **)(*IAISettingsModifier::instance + 0x2c))
              (IAISettingsModifier::instance,*(int *)(local_2c[0] + 0x14),local_2c[0],local_2c[0]);
  }
  return;
}

