/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::createAreaCondition
 * Entry: 0071e7f8
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::createAreaCondition(std::string, std::string,
   dice::bf::ai::StatusMap::Status) */

undefined8 __thiscall
dice::bf::ai::StrategyManager::createAreaCondition
          (StrategyManager *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar2;
  undefined8 uVar1;
  void *local_110;
  StrategyManager *local_10c;
  undefined1 auStack_108 [4];
  StrategyManager *local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined4 local_f8;
  undefined1 local_f4;
  string asStack_f0 [12];
  void *local_e4;
  string asStack_e0 [12];
  void *local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_10c);
  if (local_10c == this + 0x50) {
    pvVar2 = operator_new(0x40);
    if (pvVar2 == (void *)0x0) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      std::operator<<(aoStack_98,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    else {
      __ZN4dice2bf2ai6SCAreaC1ERKSsS5_iNS1_9StatusMap6StatusE
                (pvVar2,param_2,param_3,0xffffffffffffffff,param_4);
    }
    local_110 = pvVar2;
    std::string::string(asStack_f0,(string *)param_2);
    local_e4 = local_110;
    std::string::string(asStack_e0,asStack_f0);
    local_d4 = local_e4;
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::insert_one((__base_value_compare *)&local_f8);
    local_100 = local_f8;
    local_fc = local_f4;
    *(undefined4 *)(this + 0x48) = local_f8;
    std::string::~string(asStack_e0);
    std::string::~string(asStack_f0);
    local_104 = this + 0x5c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_108,this + 0x58,&local_104,&local_110);
    uVar1 = 1;
  }
  else {
    *(StrategyManager **)(this + 0x48) = this + 0x50;
    uVar1 = 0;
  }
  return uVar1;
}


