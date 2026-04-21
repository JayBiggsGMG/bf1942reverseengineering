// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08090790


/* dice::bf::(anonymous namespace)::ConsoleClass551::executeObjectMethod() */

ConsoleClass551 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass551::executeObjectMethod(ConsoleClass551 *this)

{
  undefined1 uVar1;
  ConsoleClass551 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass551)0x1;
    this[0xa2] = *(ConsoleClass551 *)(setup + 0x2de);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass551)0x0;
      *(undefined1 *)(setup + 0x2de) = uVar1;
    }
    pCVar2 = (ConsoleClass551 *)0x0;
  }
  return pCVar2;
}

