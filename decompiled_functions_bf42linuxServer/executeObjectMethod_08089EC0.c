// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08089EC0


/* dice::bf::(anonymous namespace)::ConsoleClass524::executeObjectMethod() */

ConsoleClass524 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass524::executeObjectMethod(ConsoleClass524 *this)

{
  undefined4 uVar1;
  ConsoleClass524 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass524)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x284);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass524)0x0;
      *(undefined4 *)(setup + 0x284) = uVar1;
    }
    pCVar2 = (ConsoleClass524 *)0x0;
  }
  return pCVar2;
}

