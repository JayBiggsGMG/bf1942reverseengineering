// Original: createPrerequisite
// Cleaned: createPrerequisite
// Address: 0x0851FA60


/* dice::bf::ai::StrategyManager::createPrerequisite(std::string) */

undefined4 __thiscall
dice::bf::ai::StrategyManager::createPrerequisite(StrategyManager *this,string *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  StrategyPrerequisite *this_00;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  allocator *paVar5;
  string local_18c [4];
  undefined4 local_188;
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  if (local_3c[0] == *(int *)(this + 0x24)) {
    local_3c[0] = *(int *)(this + 0x24);
    this_00 = operator_new(8);
    StrategyPrerequisite::StrategyPrerequisite(this_00,param_2);
    if (this_00 == (StrategyPrerequisite *)0x0) {
      uVar2 = extraout_ECX;
      std::string::string((string *)local_13c,"",(allocator *)local_14c);
      paVar5 = (allocator *)local_16c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar5);
      ref2::Debug::Debug(local_12c,4,local_15c,0,local_13c,puVar4,paVar5,uVar2);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string((string *)local_13c);
    }
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>>
    ::lower_bound((string *)local_17c);
    bVar1 = false;
    local_16c[0] = *(int *)(this + 0x24);
    if ((local_17c[0] == local_16c[0]) || (iVar3 = std::string::compare(param_2), iVar3 < 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_14c[0] = local_17c[0];
      std::string::string(local_18c,param_2);
      local_13c[0] = local_14c[0];
      local_188 = 0;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>>
      ::insert_unique(local_15c,this + 0x24,local_13c,local_18c);
      local_17c[0] = local_15c[0];
      std::string::~string(local_18c);
    }
    *(StrategyPrerequisite **)(local_17c[0] + 0x14) = this_00;
    std::string::assign((string *)(this + 0x1c));
    uVar2 = 1;
    *(StrategyPrerequisite **)(this + 0x20) = this_00;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

