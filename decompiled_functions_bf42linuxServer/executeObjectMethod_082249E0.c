// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082249E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass239::executeObjectMethod() */

int __regparm1 dice::ref2::world::(anonymous_namespace)::ConsoleClass239::executeObjectMethod(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar2 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    *(undefined4 *)(in_stack_00000004 + 0xa4) = uVar2;
    iVar1 = in_stack_00000004 + 0xa4;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      (**(code **)(*lodSelectorTemplateManager + 0x18))(lodSelectorTemplateManager,uVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}

