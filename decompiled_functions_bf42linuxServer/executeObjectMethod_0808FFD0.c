// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808FFD0


/* dice::bf::(anonymous namespace)::ConsoleClass549::executeObjectMethod() */

ConsoleClass549 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass549::executeObjectMethod(ConsoleClass549 *this)

{
  undefined1 uVar1;
  ConsoleClass549 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass549)0x1;
    this[0xa2] = *(ConsoleClass549 *)(setup + 0x2dc);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass549)0x0;
      *(undefined1 *)(setup + 0x2dc) = uVar1;
    }
    pCVar2 = (ConsoleClass549 *)0x0;
  }
  return pCVar2;
}

