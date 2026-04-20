// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E9970


/* dice::bf::ai::(anonymous namespace)::ConsoleClass339::executeObjectMethod() */

int __regparm1 dice::bf::ai::(anonymous_namespace)::ConsoleClass339::executeObjectMethod(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar2 = (**(code **)(*IAIPathfindingSetup::instance + 0xd8))(IAIPathfindingSetup::instance);
    *(undefined4 *)(in_stack_00000004 + 0xa4) = uVar2;
    iVar1 = in_stack_00000004 + 0xa4;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*IAIPathfindingSetup::instance + 0xd4))(IAIPathfindingSetup::instance,uVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}

