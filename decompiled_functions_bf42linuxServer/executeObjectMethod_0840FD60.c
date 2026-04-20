// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840FD60


/* dice::ref2::io::(anonymous namespace)::ConsoleClass333::executeObjectMethod() */

ConsoleClass333 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass333::executeObjectMethod(ConsoleClass333 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass333 CVar3;
  int local_8c [4];
  undefined1 *local_7c [4];
  int local_6c [4];
  undefined1 *local_5c [4];
  undefined1 *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass333)0x1;
    std::string::string((string *)local_3c,"",(allocator *)local_4c);
    std::string::string((string *)local_5c,"",(allocator *)local_6c);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_7c[0] = &DAT_0871273c;
    CVar3 = (ConsoleClass333)
            console_expr((string *)local_2c,(string *)local_3c,(string *)local_5c,(string *)local_7c
                        );
    std::string::~string((string *)local_7c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_8c[0] = local_2c[0];
  }
  else if (iVar2 == 2) {
    std::string::string((string *)local_8c,*(string **)(this + 0x20));
    std::string::string((string *)local_7c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass333)0x1;
    std::string::string((string *)local_6c,"",(allocator *)local_5c);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_4c[0] = &DAT_0871273c;
    CVar3 = (ConsoleClass333)
            console_expr((string *)local_8c,(string *)local_7c,(string *)local_6c,(string *)local_4c
                        );
    std::string::~string((string *)local_4c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    if (iVar2 != 3) {
      return (ConsoleClass333 *)0x0;
    }
    std::string::string((string *)local_8c,*(string **)(this + 0x20));
    std::string::string((string *)local_7c,*(string **)(this + 0x24));
    std::string::string((string *)local_6c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass333)0x1;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_5c[0] = &DAT_0871273c;
    CVar3 = (ConsoleClass333)
            console_expr((string *)local_8c,(string *)local_7c,(string *)local_6c,(string *)local_5c
                        );
    std::string::~string((string *)local_5c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  return this + 0xa2;
}

