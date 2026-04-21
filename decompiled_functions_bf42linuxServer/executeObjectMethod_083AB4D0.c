// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AB4D0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass238::executeObjectMethod() */

int __regparm1 dice::ref2::geom::(anonymous_namespace)::ConsoleClass238::executeObjectMethod(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar1 = (**(code **)(*standardMeshRenderer + 0x44))(standardMeshRenderer);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    iVar2 = in_stack_00000004 + 0xa2;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*standardMeshRenderer + 0x40))(standardMeshRenderer,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

