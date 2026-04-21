// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808B6A0


/* dice::bf::(anonymous namespace)::ConsoleClass530::executeObjectMethod() */

ConsoleClass530 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass530::executeObjectMethod(ConsoleClass530 *this)

{
  undefined4 uVar1;
  ConsoleClass530 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass530)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x298);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass530)0x0;
      *(undefined4 *)(setup + 0x298) = uVar1;
    }
    pCVar2 = (ConsoleClass530 *)0x0;
  }
  return pCVar2;
}

