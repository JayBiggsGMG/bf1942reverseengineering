// Original: createUCXInverse
// Cleaned: createUCXInverse
// Address: 0x08499FD0


/* dice::bf::ai::BotBehaviourManager::createUCXInverse(std::string&, float, float, float, float) */

string * dice::bf::ai::BotBehaviourManager::createUCXInverse
                   (string *param_1,float param_2,float param_3,float param_4,float param_5)

{
  bool bVar1;
  UCXInverse *this;
  int iVar2;
  float in_stack_00000018;
  float in_stack_0000001c;
  int local_7c [4];
  string local_6c [4];
  undefined4 local_68;
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  bVar1 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::UrgeCurve*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>>
  ::lower_bound((string *)local_2c);
  local_3c = *(int *)((int)param_2 + 0x1c);
  if ((local_2c[0] == local_3c) || (iVar2 = std::string::compare((string *)param_3), iVar2 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,(string *)param_3);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::UrgeCurve*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>>
    ::insert_unique(local_4c,(int)param_2 + 0x1c,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  iVar2 = local_2c[0];
  this = operator_new(0x14);
  UCXInverse::UCXInverse(this,param_4,param_5,in_stack_00000018,in_stack_0000001c);
  *(UCXInverse **)(iVar2 + 0x14) = this;
  std::string::string(param_1,"UCXInverse created",(allocator *)local_7c);
  return param_1;
}

