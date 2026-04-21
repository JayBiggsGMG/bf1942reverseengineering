// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808F010


/* dice::bf::(anonymous namespace)::ConsoleClass545::executeObjectMethod() */

ConsoleClass545 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass545::executeObjectMethod(ConsoleClass545 *this)

{
  undefined4 uVar1;
  ConsoleClass545 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass545)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2cc);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass545)0x0;
      *(undefined4 *)(setup + 0x2cc) = uVar1;
    }
    pCVar2 = (ConsoleClass545 *)0x0;
  }
  return pCVar2;
}

