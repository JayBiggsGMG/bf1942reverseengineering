/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyPrerequisite::StrategyPrerequisite
 * Entry: 0062a81c
 * Naming: semantic
 */


/* dice::bf::ai::StrategyPrerequisite::StrategyPrerequisite(std::string const&) */

void __thiscall
dice::bf::ai::StrategyPrerequisite::StrategyPrerequisite(StrategyPrerequisite *this,string *param_1)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  StrategyPrerequisite *local_18 [6];
  
  std::
  __list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
  ::__list_deleter((__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
                    *)this);
  std::string::string((string *)(this + 0xc),param_1);
  local_18[0] = this + 4;
  local_1c = *(undefined4 *)(this + 8);
  __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai17StrategyConditionEfESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_20,this,&local_1c,local_18);
  return;
}


