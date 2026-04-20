/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::addCondition
 * Entry: 0071e354
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::addCondition(std::string) */

void __thiscall dice::bf::ai::StrategyManager::addCondition(StrategyManager *this,string *param_2)

{
  StrategyCondition *pSVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_2);
  pSVar1 = (StrategyCondition *)getCondition(this,asStack_20);
  StrategyPrerequisite::addCondition(*(StrategyPrerequisite **)(this + 0x38),pSVar1,1.0);
  std::string::~string(asStack_20);
  return;
}


