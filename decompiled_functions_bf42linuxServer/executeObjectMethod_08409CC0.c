// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08409CC0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass301::executeObjectMethod() */

int __regparm1 dice::ref2::io::(anonymous_namespace)::ConsoleClass301::executeObjectMethod(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar1 = (**(code **)(*activeMethodConsole + 0x54))(activeMethodConsole);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    iVar2 = in_stack_00000004 + 0xa2;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*activeMethodConsole + 0x50))(activeMethodConsole,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

