/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai15StrategyManager28createHeterogeneousConditionESsNS1_17StrategyCondition11CompareTypeENS4_7CompareENS4_13ConditionSideENS4_11ConditionalES8_
 * Entry: 0071e68c
 * Naming: semantic
 */


undefined8
__ZN4dice2bf2ai15StrategyManager28createHeterogeneousConditionESsNS1_17StrategyCondition11CompareTypeENS4_7CompareENS4_13ConditionSideENS4_11ConditionalES8_
          (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  void *pvVar2;
  undefined8 uVar1;
  int local_120 [2];
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  string asStack_108 [12];
  void *local_fc;
  string asStack_f8 [12];
  void *local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_120);
  if (local_120[0] == param_1 + 0x50) {
    pvVar2 = operator_new(0x30);
    if (pvVar2 == (void *)0x0) {
      std::string::string(asStack_e8,"");
      std::string::string(asStack_dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e8,0,asStack_dc);
      std::operator<<(aoStack_b0,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_e8);
    }
    else {
      __ZN4dice2bf2ai15SCHeterogeneousC1ERKSsNS1_17StrategyCondition11CompareTypeENS6_7CompareENS6_13ConditionSideENS6_11ConditionalESK_f
                (0,pvVar2,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    std::string::string(asStack_108,(string *)param_2);
    local_fc = pvVar2;
    std::string::string(asStack_f8,asStack_108);
    local_ec = local_fc;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one((__base_value_compare *)&local_110);
    local_118 = local_110;
    local_114 = local_10c;
    *(undefined4 *)(param_1 + 0x48) = local_110;
    std::string::~string(asStack_f8);
    std::string::~string(asStack_108);
    uVar1 = 1;
  }
  else {
    *(int *)(param_1 + 0x48) = param_1 + 0x50;
    uVar1 = 0;
  }
  return uVar1;
}


