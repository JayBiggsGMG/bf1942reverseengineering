// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A6170


/* dice::bf::(anonymous namespace)::ConsoleClass723::executeObjectMethod() */

ConsoleClass723 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass723::executeObjectMethod(ConsoleClass723 *this)

{
  undefined1 uVar1;
  ConsoleClass723 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass723)0x1;
    this[0xa2] = *(ConsoleClass723 *)(setup + 0x1b6);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass723)0x0;
      *(undefined1 *)(setup + 0x1b6) = uVar1;
    }
    pCVar2 = (ConsoleClass723 *)0x0;
  }
  return pCVar2;
}

