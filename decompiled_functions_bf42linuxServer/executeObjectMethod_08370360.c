// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08370360


/* dice::ref2::(anonymous namespace)::ConsoleClass360::executeObjectMethod() */

ConsoleClass360 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass360::executeObjectMethod(ConsoleClass360 *this)

{
  ConsoleClass360 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass360)0x1;
    this[0xa2] = MemoryAllocator::m_newEnableBounderyChecking;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      MemoryAllocator::m_newEnableBounderyChecking = **(ConsoleClass360 **)(this + 0x20);
      this[0xa0] = (ConsoleClass360)0x0;
    }
    pCVar1 = (ConsoleClass360 *)0x0;
  }
  return pCVar1;
}

