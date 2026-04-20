// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08090F40


/* dice::bf::(anonymous namespace)::ConsoleClass553::executeObjectMethod() */

ConsoleClass553 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass553::executeObjectMethod(ConsoleClass553 *this)

{
  undefined4 uVar1;
  ConsoleClass553 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass553)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2e4);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass553)0x0;
      *(undefined4 *)(setup + 0x2e4) = uVar1;
    }
    pCVar2 = (ConsoleClass553 *)0x0;
  }
  return pCVar2;
}

