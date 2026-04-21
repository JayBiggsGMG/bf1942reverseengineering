// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08091340


/* dice::bf::(anonymous namespace)::ConsoleClass554::executeObjectMethod() */

ConsoleClass554 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass554::executeObjectMethod(ConsoleClass554 *this)

{
  undefined4 uVar1;
  ConsoleClass554 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass554)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2e8);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass554)0x0;
      *(undefined4 *)(setup + 0x2e8) = uVar1;
    }
    pCVar2 = (ConsoleClass554 *)0x0;
  }
  return pCVar2;
}

