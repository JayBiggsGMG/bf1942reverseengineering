// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084564A0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass246::executeObjectMethod() */

ConsoleClass246 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass246::executeObjectMethod(ConsoleClass246 *this)

{
  int *piVar1;
  int iVar2;
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass246)0x1;
    std::string::string((string *)local_3c,"",(allocator *)local_4c);
    ObjectTemplateAdm::listTemplates((string *)local_2c);
    std::string::assign((string *)(this + 0xa4));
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
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass246 *)0x0;
    }
    std::string::string((string *)local_5c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass246)0x1;
    ObjectTemplateAdm::listTemplates((string *)local_4c);
    std::string::assign((string *)(this + 0xa4));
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
  return this + 0xa4;
}

