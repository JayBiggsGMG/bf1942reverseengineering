// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A6D40


/* dice::bf::(anonymous namespace)::ConsoleClass730::executeObjectMethod() */

ConsoleClass730 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass730::executeObjectMethod(ConsoleClass730 *this)

{
  ConsoleClass730 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass730)0x1;
    this[0xa2] = Game::m_enableConFileCache;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      Game::m_enableConFileCache = **(ConsoleClass730 **)(this + 0x20);
      this[0xa0] = (ConsoleClass730)0x0;
    }
    pCVar1 = (ConsoleClass730 *)0x0;
  }
  return pCVar1;
}

