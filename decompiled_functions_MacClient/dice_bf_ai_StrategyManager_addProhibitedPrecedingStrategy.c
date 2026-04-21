/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::addProhibitedPrecedingStrategy
 * Entry: 0071de74
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::addProhibitedPrecedingStrategy(std::string) */

undefined8 __thiscall
dice::bf::ai::StrategyManager::addProhibitedPrecedingStrategy(StrategyManager *this,string *param_2)

{
  Strategy *pSVar2;
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_2);
  pSVar2 = (Strategy *)getStrategy(this,asStack_20);
  uVar1 = Strategy::addProhibitedPrecedingStrategy(*(Strategy **)(this + 0x10),pSVar2);
  std::string::~string(asStack_20);
  return uVar1;
}


