// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808BAA0


/* dice::bf::(anonymous namespace)::ConsoleClass531::executeObjectMethod() */

ConsoleClass531 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass531::executeObjectMethod(ConsoleClass531 *this)

{
  undefined4 uVar1;
  ConsoleClass531 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass531)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x29c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass531)0x0;
      *(undefined4 *)(setup + 0x29c) = uVar1;
    }
    pCVar2 = (ConsoleClass531 *)0x0;
  }
  return pCVar2;
}

