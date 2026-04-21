// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08080AD0


/* dice::bf::(anonymous namespace)::ConsoleClass384::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass384::executeObjectMethod(ConsoleClass384 *this)

{
  int *piVar1;
  int iVar2;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass384)0x0;
    iVar2 = setup;
    std::string::string((string *)local_2c,"",(allocator *)local_3c);
    *(undefined1 *)(iVar2 + 0x404) = 1;
    std::string::assign((string *)(iVar2 + 0x400));
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return 0;
    }
    std::string::string((string *)local_4c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass384)0x0;
    iVar2 = setup;
    std::string::string((string *)local_3c,(string *)local_4c);
    *(undefined1 *)(iVar2 + 0x404) = 1;
    std::string::assign((string *)(iVar2 + 0x400));
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_4c[0];
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

