// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08086910


/* dice::bf::(anonymous namespace)::ConsoleClass501::executeObjectMethod() */

ConsoleClass501 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass501::executeObjectMethod(ConsoleClass501 *this)

{
  undefined4 uVar1;
  ConsoleClass501 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass501)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0xb4);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass501)0x0;
      *(undefined4 *)(setup + 0xb4) = uVar1;
    }
    pCVar2 = (ConsoleClass501 *)0x0;
  }
  return pCVar2;
}

