// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08090B70


/* dice::bf::(anonymous namespace)::ConsoleClass552::executeObjectMethod() */

ConsoleClass552 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass552::executeObjectMethod(ConsoleClass552 *this)

{
  undefined4 uVar1;
  ConsoleClass552 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass552)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2e0);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass552)0x0;
      *(undefined4 *)(setup + 0x2e0) = uVar1;
    }
    pCVar2 = (ConsoleClass552 *)0x0;
  }
  return pCVar2;
}

