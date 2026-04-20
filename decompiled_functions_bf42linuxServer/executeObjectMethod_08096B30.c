// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08096B30


/* dice::bf::(anonymous namespace)::ConsoleClass586::executeObjectMethod() */

ConsoleClass586 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass586::executeObjectMethod(ConsoleClass586 *this)

{
  undefined1 uVar1;
  ConsoleClass586 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass586)0x1;
    this[0xa2] = *(ConsoleClass586 *)(setup + 0x3c2);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass586)0x0;
      *(undefined1 *)(setup + 0x3c2) = uVar1;
    }
    pCVar2 = (ConsoleClass586 *)0x0;
  }
  return pCVar2;
}

