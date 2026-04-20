// Original: createUCConstant
// Cleaned: createUCConstant
// Address: 0x08499DD0


/* dice::bf::ai::BotBehaviourManager::createUCConstant(std::string&, float) */

string * dice::bf::ai::BotBehaviourManager::createUCConstant(string *param_1,float param_2)

{
  bool bVar1;
  UCConstant *this;
  int iVar2;
  string *in_stack_0000000c;
  float in_stack_00000010;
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
  if ((local_2c[0] == local_3c) || (iVar2 = std::string::compare(in_stack_0000000c), iVar2 < 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    std::string::string(local_6c,in_stack_0000000c);
    local_7c[0] = local_5c;
    local_68 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::UrgeCurve*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>>
    ::insert_unique(local_4c,(int)param_2 + 0x1c,local_7c,local_6c);
    local_2c[0] = local_4c[0];
    std::string::~string(local_6c);
  }
  iVar2 = local_2c[0];
  this = operator_new(8);
  UCConstant::UCConstant(this,in_stack_00000010);
  *(UCConstant **)(iVar2 + 0x14) = this;
  std::string::string(param_1,"UCConstant created",(allocator *)local_7c);
  return param_1;
}

