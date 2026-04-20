// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08192370


/* dice::ref2::world::(anonymous namespace)::ConsoleClass513::executeObjectMethod() */

int __regparm1 dice::ref2::world::(anonymous_namespace)::ConsoleClass513::executeObjectMethod(void)

{
  undefined4 uVar1;
  int iVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    lVar3 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x24))(basicPhysicsSystem);
    iVar2 = in_stack_00000004 + 0xa4;
    *(float *)(in_stack_00000004 + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*basicPhysicsSystem + 0x20))(basicPhysicsSystem,uVar1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

