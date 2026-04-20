// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809B0D0


/* dice::bf::(anonymous namespace)::ConsoleClass624::executeObjectMethod() */

ConsoleClass624 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass624::executeObjectMethod(ConsoleClass624 *this)

{
  int *piVar1;
  ConsoleClass624 *pCVar2;
  int iVar3;
  int local_7c [4];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass624)0x1;
    std::string::string((string *)local_4c,"",local_5c);
    std::string::string((string *)local_6c,(string *)local_3c);
    std::string::string((string *)local_7c,(string *)local_2c);
    iVar3 = Setup::connectToServer(setup,(string *)local_7c,(string *)local_6c,0,local_4c);
    this[0xa2] = (ConsoleClass624)(iVar3 != 0);
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    pCVar2 = this + 0xa2;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar2 = (ConsoleClass624 *)0x0;
  }
  return pCVar2;
}

