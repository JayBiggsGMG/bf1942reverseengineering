// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D2AD0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass213::executeObjectMethod() */

int __regparm3 dice::bf::ai::(anonymous_namespace)::ConsoleClass213::executeObjectMethod(void)

{
  StrategyManager *pSVar1;
  Strategy *pSVar2;
  longdouble lVar3;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar4 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    pSVar1 = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(pSVar1);
    lVar3 = (longdouble)Strategy::getStrategicObjectsModifier(pSVar2,uVar4);
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) != 2) {
      return 0;
    }
    uVar4 = **(undefined4 **)(in_stack_00000004 + 0x20);
    uVar5 = **(undefined4 **)(in_stack_00000004 + 0x24);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    pSVar1 = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(pSVar1);
    lVar3 = (longdouble)Strategy::getStrategicObjectsModifier(pSVar2,uVar4,uVar5);
  }
  *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  return in_stack_00000004 + 0xa4;
}

