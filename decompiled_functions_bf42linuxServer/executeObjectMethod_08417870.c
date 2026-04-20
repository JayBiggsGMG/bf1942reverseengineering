// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08417870


/* dice::ref2::io::(anonymous namespace)::ConsoleClass409::executeObjectMethod() */

ConsoleClass409 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass409::executeObjectMethod(ConsoleClass409 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass409 CVar3;
  ConsoleClass409 *pCVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass409)0x1;
    pCVar4 = this + 0xa2;
    CVar3 = (ConsoleClass409)(**(code **)(*fileManager + 0x14))(fileManager,(string *)local_1c);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass409 *)0x0;
  }
  return pCVar4;
}

