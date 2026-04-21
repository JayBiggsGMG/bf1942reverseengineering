/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::addCondition
 * Entry: 0071e2f4
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::addCondition(std::string, float) */

void __thiscall
dice::bf::ai::StrategyManager::addCondition(double param_1,StrategyManager *this,string *param_3)

{
  StrategyCondition *pSVar1;
  string asStack_30 [48];
  
  std::string::string(asStack_30,param_3);
  pSVar1 = (StrategyCondition *)getCondition(this,asStack_30);
  StrategyPrerequisite::addCondition(*(StrategyPrerequisite **)(this + 0x38),pSVar1,(float)param_1);
  std::string::~string(asStack_30);
  return;
}


