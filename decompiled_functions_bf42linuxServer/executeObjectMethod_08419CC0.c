// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08419CC0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass418::executeObjectMethod() */

int __regparm1 dice::ref2::io::(anonymous_namespace)::ConsoleClass418::executeObjectMethod(void)

{
  undefined4 uVar1;
  int iVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    lVar3 = (longdouble)(**(code **)(*fileChangeManager + 0x24))(fileChangeManager);
    iVar2 = in_stack_00000004 + 0xa4;
    *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*fileChangeManager + 0x20))(fileChangeManager,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

