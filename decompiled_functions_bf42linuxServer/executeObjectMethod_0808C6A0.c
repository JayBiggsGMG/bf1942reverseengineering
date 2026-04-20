// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808C6A0


/* dice::bf::(anonymous namespace)::ConsoleClass534::executeObjectMethod() */

ConsoleClass534 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass534::executeObjectMethod(ConsoleClass534 *this)

{
  undefined4 uVar1;
  ConsoleClass534 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass534)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2ac);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass534)0x0;
      *(undefined4 *)(setup + 0x2ac) = uVar1;
    }
    pCVar2 = (ConsoleClass534 *)0x0;
  }
  return pCVar2;
}

