// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084188F0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass412::executeObjectMethod() */

ConsoleClass412 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass412::executeObjectMethod(ConsoleClass412 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass412 CVar3;
  ConsoleClass412 *pCVar4;
  allocator local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass412)0x1;
    std::string::string((string *)local_4c,"",local_5c);
    CVar3 = (ConsoleClass412)
            (**(code **)(*fileManager + 0x50))
                      (fileManager,local_2c,(string *)local_3c,(string *)local_4c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    pCVar4 = this + 0xa2;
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
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass412 *)0x0;
  }
  return pCVar4;
}

