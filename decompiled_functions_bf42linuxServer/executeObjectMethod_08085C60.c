// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08085C60


/* dice::bf::(anonymous namespace)::ConsoleClass498::executeObjectMethod() */

ConsoleClass498 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass498::executeObjectMethod(ConsoleClass498 *this)

{
  undefined4 uVar1;
  ConsoleClass498 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass498)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x15c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass498)0x0;
      *(undefined4 *)(setup + 0x15c) = uVar1;
    }
    pCVar2 = (ConsoleClass498 *)0x0;
  }
  return pCVar2;
}

