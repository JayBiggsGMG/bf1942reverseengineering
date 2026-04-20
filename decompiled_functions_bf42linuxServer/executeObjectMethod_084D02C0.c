// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D02C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass204::executeObjectMethod() */

int __regparm3 dice::bf::ai::(anonymous_namespace)::ConsoleClass204::executeObjectMethod(void)

{
  int iVar1;
  StrategyManager *this;
  Strategy *pSVar2;
  longdouble lVar3;
  int in_stack_00000004;
  undefined4 uVar4;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar4 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    this = (StrategyManager *)StrategyManager::getInstance();
    pSVar2 = (Strategy *)StrategyManager::getActiveStrategy(this);
    lVar3 = (longdouble)Strategy::getTreeModifier(pSVar2,uVar4);
    iVar1 = in_stack_00000004 + 0xa4;
    *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

