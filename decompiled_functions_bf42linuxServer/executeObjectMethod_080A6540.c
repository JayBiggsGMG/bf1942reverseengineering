// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A6540


/* dice::bf::(anonymous namespace)::ConsoleClass725::executeObjectMethod() */

ConsoleClass725 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass725::executeObjectMethod(ConsoleClass725 *this)

{
  ConsoleClass725 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass725)0x1;
    this[0xa2] = ClientConnection::m_useAutoPingAdjust;
    pCVar1 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      ClientConnection::m_useAutoPingAdjust = **(ConsoleClass725 **)(this + 0x20);
      this[0xa0] = (ConsoleClass725)0x0;
    }
    pCVar1 = (ConsoleClass725 *)0x0;
  }
  return pCVar1;
}

