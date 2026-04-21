// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08370720


/* dice::ref2::(anonymous namespace)::ConsoleClass361::executeObjectMethod() */

ConsoleClass361 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass361::executeObjectMethod(ConsoleClass361 *this)

{
  ConsoleClass361 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass361)0x1;
    this[0xa2] = MemoryAllocator::m_diceNewEnableBounderyChecking;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      MemoryAllocator::m_diceNewEnableBounderyChecking = **(ConsoleClass361 **)(this + 0x20);
      this[0xa0] = (ConsoleClass361)0x0;
    }
    pCVar1 = (ConsoleClass361 *)0x0;
  }
  return pCVar1;
}

