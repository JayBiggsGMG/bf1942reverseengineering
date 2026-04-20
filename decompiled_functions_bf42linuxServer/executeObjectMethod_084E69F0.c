// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E69F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass326::executeObjectMethod() */

int __regparm1 dice::bf::ai::(anonymous_namespace)::ConsoleClass326::executeObjectMethod(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar1 = (**(code **)(*IAIPathfindingSetup::instance + 0xb4))(IAIPathfindingSetup::instance);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    iVar2 = in_stack_00000004 + 0xa2;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*IAIPathfindingSetup::instance + 0xb0))(IAIPathfindingSetup::instance,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

