// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808AAA0


/* dice::bf::(anonymous namespace)::ConsoleClass527::executeObjectMethod() */

ConsoleClass527 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass527::executeObjectMethod(ConsoleClass527 *this)

{
  undefined4 uVar1;
  ConsoleClass527 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass527)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x28c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass527)0x0;
      *(undefined4 *)(setup + 0x28c) = uVar1;
    }
    pCVar2 = (ConsoleClass527 *)0x0;
  }
  return pCVar2;
}

