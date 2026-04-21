// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D0C50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass206::executeObjectMethod() */

ConsoleClass206 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass206::executeObjectMethod(ConsoleClass206 *this)

{
  ConsoleClass206 *pCVar1;
  StrategyManager *this_00;
  Strategy *pSVar2;
  longdouble lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar4 = **(undefined4 **)(this + 0x20);
    uVar5 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass206)0x1;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    lVar3 = (longdouble)Strategy::getTreeModifierCombatStrength(pSVar2,uVar4,uVar5);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    pCVar1 = (ConsoleClass206 *)0x0;
  }
  return pCVar1;
}

