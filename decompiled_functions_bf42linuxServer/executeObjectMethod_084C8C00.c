// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C8C00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass165::executeObjectMethod() */

ConsoleClass165 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass165::executeObjectMethod(ConsoleClass165 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass165 *pCVar3;
  longdouble lVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass165)0x1;
    std::string::string((string *)local_3c,(string *)local_2c);
    lVar4 = (longdouble)AIConsole::getBehaviourModifier(AIConsole::m_instance,(string *)local_3c);
    *(float *)(this + 0xa4) = (float)lVar4;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    pCVar3 = this + 0xa4;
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
    pCVar3 = (ConsoleClass165 *)0x0;
  }
  return pCVar3;
}

