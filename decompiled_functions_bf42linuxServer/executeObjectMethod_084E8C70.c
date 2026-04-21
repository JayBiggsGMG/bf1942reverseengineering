// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E8C70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass335::executeObjectMethod() */

int __regparm3 dice::bf::ai::(anonymous_namespace)::ConsoleClass335::executeObjectMethod(void)

{
  undefined4 uVar1;
  int iVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    lVar3 = (longdouble)
            (**(code **)(*IAIPathfindingSetup::instance + 0x3c))
                      (IAIPathfindingSetup::instance,uVar1);
    iVar2 = in_stack_00000004 + 0xa4;
    *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

