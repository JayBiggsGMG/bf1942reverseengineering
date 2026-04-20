/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyPrerequisite::addCondition
 * Entry: 0062a8d8
 * Naming: semantic
 */


/* dice::bf::ai::StrategyPrerequisite::addCondition(dice::bf::ai::StrategyCondition*, float) */

void __thiscall
dice::bf::ai::StrategyPrerequisite::addCondition
          (StrategyPrerequisite *this,StrategyCondition *param_1,float param_2)

{
  undefined1 auStack_10 [4];
  StrategyPrerequisite *local_c;
  StrategyCondition *local_8;
  float local_4;
  
  if (param_1 != (StrategyCondition *)0x0) {
    local_c = this + 4;
    local_8 = param_1;
    local_4 = param_2;
    std::
    __list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
    ::insert(auStack_10,this,&local_c,&local_8);
  }
  return;
}


