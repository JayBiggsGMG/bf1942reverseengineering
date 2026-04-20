// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08092810


/* dice::bf::(anonymous namespace)::ConsoleClass559::executeObjectMethod() */

ConsoleClass559 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass559::executeObjectMethod(ConsoleClass559 *this)

{
  undefined1 uVar1;
  ConsoleClass559 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass559)0x1;
    this[0xa2] = *(ConsoleClass559 *)(setup + 0x325);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass559)0x0;
      *(undefined1 *)(setup + 0x325) = uVar1;
    }
    pCVar2 = (ConsoleClass559 *)0x0;
  }
  return pCVar2;
}

