// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A1770


/* dice::bf::(anonymous namespace)::ConsoleClass661::executeObjectMethod() */

ConsoleClass661 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass661::executeObjectMethod(ConsoleClass661 *this)

{
  ConsoleClass661 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass661)0x1;
    *(undefined4 *)(this + 0xa4) = GhostManager::m_numDeltasPerBaseLine;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      GhostManager::m_numDeltasPerBaseLine = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass661)0x0;
    }
    pCVar1 = (ConsoleClass661 *)0x0;
  }
  return pCVar1;
}

