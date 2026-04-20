// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808AEA0


/* dice::bf::(anonymous namespace)::ConsoleClass528::executeObjectMethod() */

ConsoleClass528 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass528::executeObjectMethod(ConsoleClass528 *this)

{
  undefined4 uVar1;
  ConsoleClass528 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass528)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x290);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass528)0x0;
      *(undefined4 *)(setup + 0x290) = uVar1;
    }
    pCVar2 = (ConsoleClass528 *)0x0;
  }
  return pCVar2;
}

