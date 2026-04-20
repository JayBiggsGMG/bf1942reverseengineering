// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FC2F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass435::executeObjectMethod() */

int __regparm3 dice::bf::ai::(anonymous_namespace)::ConsoleClass435::executeObjectMethod(void)

{
  int iVar1;
  AIStrategicObjectManager *pAVar2;
  undefined4 uVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar3 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    uVar3 = AIStrategicObjectManager::removeObjectTypeFlag(pAVar2,uVar3);
    *(undefined4 *)(in_stack_00000004 + 0xa4) = uVar3;
    iVar1 = in_stack_00000004 + 0xa4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

