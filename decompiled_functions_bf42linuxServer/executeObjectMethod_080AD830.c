// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AD830


/* dice::bf::(anonymous namespace)::ConsoleClass774::executeObjectMethod() */

ConsoleClass774 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass774::executeObjectMethod(ConsoleClass774 *this)

{
  ConsoleClass774 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass774)0x1;
    this[0xa2] = *(ConsoleClass774 *)(setup + 0x3be);
    pCVar1 = this + 0xa2;
  }
  else {
    pCVar1 = (ConsoleClass774 *)0x0;
  }
  return pCVar1;
}

