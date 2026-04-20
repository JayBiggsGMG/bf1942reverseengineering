// Original: createHeterogeneousCondition
// Cleaned: createHeterogeneousCondition
// Address: 0x08520350


/* dice::bf::ai::StrategyManager::createHeterogeneousCondition(std::string,
   dice::bf::ai::StrategyCondition::CompareType, dice::bf::ai::StrategyCondition::Compare,
   dice::bf::ai::StrategyCondition::ConditionSide, dice::bf::ai::StrategyCondition::Conditional,
   dice::bf::ai::StrategyCondition::Conditional) */

undefined4 __thiscall
dice::bf::ai::StrategyManager::createHeterogeneousCondition
          (StrategyManager *this,string *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  SCHeterogeneous *pSVar4;
  undefined4 extraout_ECX;
  undefined1 *puVar5;
  allocator *paVar6;
  int local_18c;
  SCHeterogeneous *local_188;
  undefined4 local_17c [4];
  int local_16c;
  SCHeterogeneous *local_168;
  int local_15c [4];
  allocator local_14c [16];
  string local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  iVar2 = *(int *)(this + 0x34);
  if (local_3c[0] == iVar2) {
    local_3c[0] = iVar2;
    pSVar4 = operator_new(0x28);
    SCHeterogeneous::SCHeterogeneous(pSVar4,param_2,param_3,param_4,param_5,param_6,param_7,0);
    if (pSVar4 == (SCHeterogeneous *)0x0) {
      uVar3 = extraout_ECX;
      std::string::string(local_13c,"",local_14c);
      paVar6 = (allocator *)&local_16c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar6);
      ref2::Debug::Debug(local_12c,4,local_15c,0,local_13c,puVar5,paVar6,uVar3);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string(local_13c);
    }
    std::string::string((string *)&local_16c,param_2);
    local_168 = pSVar4;
    std::string::string((string *)&local_18c,(string *)&local_16c);
    local_188 = local_168;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
    ::insert_unique((pair *)local_17c);
    *(undefined4 *)(this + 0x30) = local_17c[0];
    LOCK();
    piVar1 = (int *)(local_18c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    *(int *)(this + 0x30) = iVar2;
  }
  return uVar3;
}

