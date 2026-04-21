// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080903B0


/* dice::bf::(anonymous namespace)::ConsoleClass550::executeObjectMethod() */

ConsoleClass550 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass550::executeObjectMethod(ConsoleClass550 *this)

{
  undefined1 uVar1;
  ConsoleClass550 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass550)0x1;
    this[0xa2] = *(ConsoleClass550 *)(setup + 0x2dd);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass550)0x0;
      *(undefined1 *)(setup + 0x2dd) = uVar1;
    }
    pCVar2 = (ConsoleClass550 *)0x0;
  }
  return pCVar2;
}

