// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08095490


/* dice::bf::(anonymous namespace)::ConsoleClass573::executeObjectMethod() */

ConsoleClass573 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass573::executeObjectMethod(ConsoleClass573 *this)

{
  undefined4 uVar1;
  ConsoleClass573 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass573)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x344);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass573)0x0;
      *(undefined4 *)(setup + 0x344) = uVar1;
    }
    pCVar2 = (ConsoleClass573 *)0x0;
  }
  return pCVar2;
}

