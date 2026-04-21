// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08095890


/* dice::bf::(anonymous namespace)::ConsoleClass574::executeObjectMethod() */

ConsoleClass574 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass574::executeObjectMethod(ConsoleClass574 *this)

{
  undefined4 uVar1;
  ConsoleClass574 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass574)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x348);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass574)0x0;
      *(undefined4 *)(setup + 0x348) = uVar1;
    }
    pCVar2 = (ConsoleClass574 *)0x0;
  }
  return pCVar2;
}

