// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0841A0B0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass419::executeObjectMethod() */

int __regparm1 dice::ref2::io::(anonymous_namespace)::ConsoleClass419::executeObjectMethod(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar1 = (**(code **)(*fileChangeManager + 0x1c))(fileChangeManager);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    iVar2 = in_stack_00000004 + 0xa2;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*fileChangeManager + 0x18))(fileChangeManager,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

