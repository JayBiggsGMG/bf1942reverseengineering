// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080986D0


/* dice::bf::(anonymous namespace)::ConsoleClass595::executeObjectMethod() */

int __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass595::executeObjectMethod(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    if (game != (int *)0x0) {
      (**(code **)(*game + 8))(game,120000);
    }
    uVar1 = Game::writePrecache();
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    iVar2 = in_stack_00000004 + 0xa2;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

