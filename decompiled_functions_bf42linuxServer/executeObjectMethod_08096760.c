// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08096760


/* dice::bf::(anonymous namespace)::ConsoleClass585::executeObjectMethod() */

ConsoleClass585 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass585::executeObjectMethod(ConsoleClass585 *this)

{
  undefined4 uVar1;
  ConsoleClass585 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass585)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x24c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass585)0x0;
      *(undefined4 *)(setup + 0x24c) = uVar1;
    }
    pCVar2 = (ConsoleClass585 *)0x0;
  }
  return pCVar2;
}

