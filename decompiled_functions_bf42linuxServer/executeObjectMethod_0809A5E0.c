// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809A5E0


/* dice::bf::(anonymous namespace)::ConsoleClass608::executeObjectMethod() */

undefined4 __regparm2 dice::bf::(anonymous_namespace)::ConsoleClass608::executeObjectMethod(void)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  allocator local_4c [16];
  int local_3c [4];
  allocator local_2c [16];
  int local_1c [4];
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
    std::string::string((string *)local_1c,"",local_2c);
    std::string::string((string *)local_3c,"",local_4c);
    Setup::restartBf1942exe(setup,(string *)local_3c,(string *)local_1c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

