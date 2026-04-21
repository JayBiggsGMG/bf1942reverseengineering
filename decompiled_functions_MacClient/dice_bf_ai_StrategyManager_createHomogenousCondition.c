/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::createHomogenousCondition
 * Entry: 0071e530
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::createHomogenousCondition(std::string,
   dice::bf::ai::StrategyCondition::CompareType,
   dice::bf::ai::StrategyCondition::CompareType::Compare,
   dice::bf::ai::StrategyCondition::CompareType::Conditional) */

undefined8 __thiscall
dice::bf::ai::StrategyManager::createHomogenousCondition
          (StrategyManager *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  void *pvVar2;
  undefined8 uVar1;
  StrategyManager *local_110 [2];
  undefined4 local_108;
  undefined1 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  string asStack_f8 [12];
  void *local_ec;
  string asStack_e8 [12];
  void *local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_110);
  if (local_110[0] == this + 0x50) {
    pvVar2 = operator_new(0x2c);
    if (pvVar2 == (void *)0x0) {
      std::string::string(asStack_d8,"");
      std::string::string(asStack_cc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
      std::operator<<(aoStack_a0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_cc);
      std::string::~string(asStack_d8);
    }
    else {
      SCHomogeneous::SCHomogeneous((SCHomogeneous *)0x0,pvVar2,param_2,param_3,param_4,param_5);
    }
    std::string::string(asStack_f8,(string *)param_2);
    local_ec = pvVar2;
    std::string::string(asStack_e8,asStack_f8);
    local_dc = local_ec;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one((__base_value_compare *)&local_100);
    local_108 = local_100;
    local_104 = local_fc;
    *(undefined4 *)(this + 0x48) = local_100;
    std::string::~string(asStack_e8);
    std::string::~string(asStack_f8);
    uVar1 = 1;
  }
  else {
    *(StrategyManager **)(this + 0x48) = this + 0x50;
    uVar1 = 0;
  }
  return uVar1;
}


