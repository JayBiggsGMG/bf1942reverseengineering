// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F8330


/* dice::bf::ai::(anonymous namespace)::ConsoleClass414::executeObjectMethod() */

undefined4 __regparm3
dice::bf::ai::(anonymous_namespace)::ConsoleClass414::executeObjectMethod(void)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    (**(code **)(*IBotManagerModifier::instance + 0xa8))(IBotManagerModifier::instance,uVar1);
  }
  return 0;
}

