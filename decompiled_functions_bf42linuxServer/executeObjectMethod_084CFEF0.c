// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CFEF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass203::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass203::executeObjectMethod(ConsoleClass203 *this)

{
  StrategyManager *this_00;
  Strategy *pSVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(this + 0x20);
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass203)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    pSVar1 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    Strategy::setTreeModifier(pSVar1,uVar2,uVar3,this);
  }
  return 0;
}

