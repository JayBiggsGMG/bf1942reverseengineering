// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08093000


/* dice::bf::(anonymous namespace)::ConsoleClass561::executeObjectMethod() */

ConsoleClass561 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass561::executeObjectMethod(ConsoleClass561 *this)

{
  undefined4 uVar1;
  ConsoleClass561 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass561)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x328);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass561)0x0;
      *(undefined4 *)(setup + 0x328) = uVar1;
    }
    pCVar2 = (ConsoleClass561 *)0x0;
  }
  return pCVar2;
}

