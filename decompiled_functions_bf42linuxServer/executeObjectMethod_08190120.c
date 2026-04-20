// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08190120


/* dice::ref2::world::(anonymous namespace)::ConsoleClass500::executeObjectMethod() */

ConsoleClass500 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass500::executeObjectMethod
          (ConsoleClass500 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass500 CVar3;
  ConsoleClass500 *pCVar4;
  int local_3c [4];
  allocator local_2c [16];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass500)0x1;
    std::string::string((string *)local_1c,"level/players.con",local_2c);
    CVar3 = (ConsoleClass500)(**(code **)(*playerManager + 0x4c))(playerManager,(string *)local_1c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
    pCVar4 = this + 0xa2;
  }
  else if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_3c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass500)0x1;
    pCVar4 = this + 0xa2;
    CVar3 = (ConsoleClass500)(**(code **)(*playerManager + 0x4c))(playerManager,(string *)local_3c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass500 *)0x0;
  }
  return pCVar4;
}

