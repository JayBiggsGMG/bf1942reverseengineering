// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840DC50


/* dice::ref2::io::(anonymous namespace)::ConsoleClass323::executeObjectMethod() */

ConsoleClass323 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass323::executeObjectMethod(ConsoleClass323 *this)

{
  ConsoleClass323 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 2) {
    pCVar1 = this + 0xa4;
    *(int *)(this + 0xa4) = **(int **)(this + 0x20) % **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass323)0x1;
  }
  else {
    pCVar1 = (ConsoleClass323 *)0x0;
  }
  return pCVar1;
}

