// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085163B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass608::executeObjectMethod() */

undefined4 __regparm3
dice::bf::ai::(anonymous_namespace)::ConsoleClass608::executeObjectMethod(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 0x1c);
  if (iVar1 == 1) {
    uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    AIRadio::subscribeToMessage(AIRadio::m_instance,uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
    uVar3 = **(undefined4 **)(in_stack_00000004 + 0x24);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    AIRadio::subscribeToMessage(AIRadio::m_instance,uVar2,uVar3);
  }
  else if (iVar1 == 3) {
    uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
    uVar3 = **(undefined4 **)(in_stack_00000004 + 0x24);
    uVar4 = **(undefined4 **)(in_stack_00000004 + 0x28);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    AIRadio::subscribeToMessage(AIRadio::m_instance,uVar2,uVar3,uVar4);
  }
  return 0;
}

