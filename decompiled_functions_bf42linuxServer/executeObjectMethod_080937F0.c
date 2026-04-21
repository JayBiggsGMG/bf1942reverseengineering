// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080937F0


/* dice::bf::(anonymous namespace)::ConsoleClass563::executeObjectMethod() */

ConsoleClass563 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass563::executeObjectMethod(ConsoleClass563 *this)

{
  undefined1 uVar1;
  ConsoleClass563 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass563)0x1;
    this[0xa2] = *(ConsoleClass563 *)(setup + 0x33c);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass563)0x0;
      *(undefined1 *)(setup + 0x33c) = uVar1;
    }
    pCVar2 = (ConsoleClass563 *)0x0;
  }
  return pCVar2;
}

