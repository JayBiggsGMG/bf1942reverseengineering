// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A0DA0


/* dice::bf::(anonymous namespace)::ConsoleClass654::executeObjectMethod() */

undefined4 __regparm1 dice::bf::(anonymous_namespace)::ConsoleClass654::executeObjectMethod(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    piVar2 = *(int **)(in_stack_00000004 + 0x20);
    iVar1 = *piVar2;
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar2,piVar2);
      piVar3 = piVar2;
    }
    (**(code **)(*piVar3 + 0x198))(piVar3,(char)iVar1,piVar2,piVar2);
  }
  return 0;
}

