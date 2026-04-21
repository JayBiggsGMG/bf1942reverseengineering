// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D25C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass212::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass212::executeObjectMethod(ConsoleClass212 *this)

{
  StrategyManager *pSVar1;
  Strategy *pSVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass212)0x0;
    pSVar1 = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(pSVar1);
    Strategy::setStrategicObjectsModifier(pSVar2,uVar3,uVar4);
  }
  else if (*(int *)(this + 0x1c) == 3) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass212)0x0;
    pSVar1 = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(pSVar1);
    Strategy::setStrategicObjectsModifier(pSVar2,uVar3,uVar4,uVar5);
  }
  return 0;
}

