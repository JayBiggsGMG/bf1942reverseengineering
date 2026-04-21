// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807D2D0


/* dice::bf::(anonymous namespace)::ConsoleClass280::executeObjectMethod() */

undefined4 __regparm1 dice::bf::(anonymous_namespace)::ConsoleClass280::executeObjectMethod(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    puVar2 = *(undefined1 **)(in_stack_00000004 + 0x20);
    uVar1 = *puVar2;
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    if (game == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*game + 8))(game,120000,puVar2,puVar2);
    }
    *(undefined1 *)(iVar3 + 0x66) = uVar1;
  }
  return 0;
}

