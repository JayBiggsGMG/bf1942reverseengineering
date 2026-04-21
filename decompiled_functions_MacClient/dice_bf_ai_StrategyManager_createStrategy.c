/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::createStrategy
 * Entry: 0071daa0
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::createStrategy(std::string) */

undefined8 __thiscall
dice::bf::ai::StrategyManager::createStrategy(StrategyManager *this,string *param_2)

{
  Strategy *this_00;
  __base_value_compare *p_Var2;
  undefined8 uVar1;
  StrategyManager *local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_d0);
  if (local_d0 == this + 0x18) {
    this_00 = operator_new(0x1a4);
    if (this_00 == (Strategy *)0x0) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      std::operator<<(aoStack_90,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
    }
    else {
      Strategy::Strategy(this_00,param_2);
    }
    p_Var2 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)(this + 0x14),param_2);
    *(Strategy **)(p_Var2 + 0xc) = this_00;
    std::string::assign((string *)(this + 4),param_2);
    *(Strategy **)(this + 0x10) = this_00;
    uVar1 = 1;
  }
  else {
    std::string::assign((string *)(this + 4),"NULL");
    *(undefined4 *)(this + 0x10) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


