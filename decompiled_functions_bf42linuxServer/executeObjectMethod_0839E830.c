// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0839E830


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass138::executeObjectMethod() */

int __regparm1 dice::ref2::geom::(anonymous_namespace)::ConsoleClass138::executeObjectMethod(void)

{
  undefined4 uVar1;
  int iVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    lVar3 = (longdouble)(**(code **)(*treeRenderer + 0x90))(treeRenderer);
    iVar2 = in_stack_00000004 + 0xa4;
    *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*treeRenderer + 0x8c))(treeRenderer,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

