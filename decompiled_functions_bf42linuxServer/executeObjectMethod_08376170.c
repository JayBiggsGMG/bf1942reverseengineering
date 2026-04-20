// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08376170


/* dice::ref2::(anonymous namespace)::ConsoleClass400::executeObjectMethod() */

ConsoleClass400 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass400::executeObjectMethod(ConsoleClass400 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass400 *pCVar3;
  uint local_30 [5];
  char *local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass400)0x1;
    local_30[0] = 0x200;
    local_1c[0][*(int *)(local_1c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    Profiler::startTimer((Profiler *)consoleProfiler,local_30,local_1c[0]);
    *(uint *)(this + 0xa4) = local_30[0];
    pCVar3 = this + 0xa4;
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
    pCVar3 = (ConsoleClass400 *)0x0;
  }
  return pCVar3;
}

