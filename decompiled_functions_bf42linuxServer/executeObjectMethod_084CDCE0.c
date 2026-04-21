// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CDCE0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass187::executeObjectMethod() */

undefined4 __regparm3
dice::bf::ai::(anonymous_namespace)::ConsoleClass187::executeObjectMethod(void)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    (**(code **)(*IAISettingsModifier::instance + 0x54))(IAISettingsModifier::instance,uVar1);
  }
  return 0;
}

