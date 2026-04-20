/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::completeStrategies
 * Entry: 0071df50
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::completeStrategies() */

void __thiscall dice::bf::ai::StrategyManager::completeStrategies(StrategyManager *this)

{
  StrategyManager *pSVar1;
  undefined8 uVar2;
  int iVar3;
  string asStack_20 [32];
  
  uVar2 = AIStrategicObjectManager::getInstance();
  pSVar1 = *(StrategyManager **)(this + 0x28);
  while( true ) {
    if (pSVar1 == this + 0x24) break;
    std::string::string(asStack_20,(string *)(pSVar1 + 8));
    AIStrategicObjectManager::setActive(uVar2,asStack_20);
    std::string::~string(asStack_20);
    iVar3 = AIStrategicObjectManager::getActiveArea((AIStrategicObjectManager *)uVar2);
    if (iVar3 != 0) {
      Strategy::setSpecificStrategicObjectModifier
                (*(Strategy **)(pSVar1 + 0x14),*(int *)(iVar3 + 0xec),*(float *)(pSVar1 + 0x18));
    }
    pSVar1 = *(StrategyManager **)(pSVar1 + 4);
  }
  return;
}


