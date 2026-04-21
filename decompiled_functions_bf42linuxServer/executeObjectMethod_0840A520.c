// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840A520


/* dice::ref2::io::(anonymous namespace)::ConsoleClass304::executeObjectMethod() */

int __regparm2 dice::ref2::io::(anonymous_namespace)::ConsoleClass304::executeObjectMethod(void)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    std::string::string((string *)local_3c,"v_",(allocator *)local_4c);
    (**(code **)(*activeMethodConsole + 0x40))(local_2c,activeMethodConsole,(string *)local_3c);
    std::string::assign((string *)(in_stack_00000004 + 0xa4));
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    iVar2 = *(int *)(in_stack_00000004 + 0x1c) + -1;
    if (iVar2 != 0) {
      return 0;
    }
    std::string::string((string *)local_5c,*(string **)(in_stack_00000004 + 0x20));
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    (**(code **)(*activeMethodConsole + 0x40))
              (local_4c,activeMethodConsole,(string *)local_5c,iVar2);
    std::string::assign((string *)(in_stack_00000004 + 0xa4));
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_3c[0] = local_5c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      local_3c[0] = local_5c[0];
    }
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return in_stack_00000004 + 0xa4;
}

