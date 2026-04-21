// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CC0D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass179::executeObjectMethod() */

int __regparm3 dice::bf::ai::(anonymous_namespace)::ConsoleClass179::executeObjectMethod(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar2 = (**(code **)(*IAISettings::instance + 0x5c))(IAISettings::instance,uVar2);
    *(undefined4 *)(in_stack_00000004 + 0xa4) = uVar2;
    iVar1 = in_stack_00000004 + 0xa4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

