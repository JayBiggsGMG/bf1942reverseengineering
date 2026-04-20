// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D0770


/* dice::bf::ai::(anonymous namespace)::ConsoleClass205::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass205::executeObjectMethod(ConsoleClass205 *this)

{
  StrategyManager *this_00;
  Strategy *pSVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar2 = **(undefined4 **)(this + 0x20);
    uVar3 = **(undefined4 **)(this + 0x24);
    uVar4 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass205)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    pSVar1 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    Strategy::setTreeModifierCombatStrength(pSVar1,uVar2,uVar3,uVar4);
  }
  return 0;
}

