// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0841AA40


/* dice::ref2::io::(anonymous namespace)::ConsoleClass429::executeObjectMethod() */

ConsoleClass429 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass429::executeObjectMethod(ConsoleClass429 *this)

{
  ConsoleClass429 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass429)0x1;
    this[0xa2] = BitStream::m_relativeCompressionEnabled;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      BitStream::m_relativeCompressionEnabled = **(ConsoleClass429 **)(this + 0x20);
      this[0xa0] = (ConsoleClass429)0x0;
    }
    pCVar1 = (ConsoleClass429 *)0x0;
  }
  return pCVar1;
}

