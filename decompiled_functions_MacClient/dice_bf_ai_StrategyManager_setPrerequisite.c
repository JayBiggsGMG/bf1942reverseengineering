/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::setPrerequisite
 * Entry: 0071ddcc
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::setPrerequisite(std::string) */

void __thiscall
dice::bf::ai::StrategyManager::setPrerequisite(StrategyManager *this,string *param_2)

{
  StrategyPrerequisite *pSVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_2);
  pSVar1 = (StrategyPrerequisite *)getPrerequisite(this,asStack_20);
  Strategy::setPrerequisite(*(Strategy **)(this + 0x10),pSVar1);
  std::string::~string(asStack_20);
  return;
}


