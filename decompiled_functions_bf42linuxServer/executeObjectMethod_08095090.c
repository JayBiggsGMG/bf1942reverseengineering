// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08095090


/* dice::bf::(anonymous namespace)::ConsoleClass572::executeObjectMethod() */

ConsoleClass572 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass572::executeObjectMethod(ConsoleClass572 *this)

{
  undefined4 uVar1;
  ConsoleClass572 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass572)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x340);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass572)0x0;
      *(undefined4 *)(setup + 0x340) = uVar1;
    }
    pCVar2 = (ConsoleClass572 *)0x0;
  }
  return pCVar2;
}

