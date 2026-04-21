// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CD9F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass186::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass186::executeObjectMethod(ConsoleClass186 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass186)0x0;
    AIConsole::setStandardMoralAdmin(AIConsole::m_instance,(string *)local_1c,iVar2);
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

