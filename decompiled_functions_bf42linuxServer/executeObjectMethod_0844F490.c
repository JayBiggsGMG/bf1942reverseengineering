// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844F490


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass75::executeObjectMethod() */

undefined4 __regparm1
dice::ref2::tool::(anonymous_namespace)::ConsoleClass75::executeObjectMethod(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_stack_00000004 + 0x20);
    uVar2 = *puVar1;
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    (**(code **)(*toolBenchmark + 0x44))(toolBenchmark,uVar2,puVar1,puVar1);
  }
  return 0;
}

