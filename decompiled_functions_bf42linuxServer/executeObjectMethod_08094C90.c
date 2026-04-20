// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08094C90


/* dice::bf::(anonymous namespace)::ConsoleClass568::executeObjectMethod() */

ConsoleClass568 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass568::executeObjectMethod(ConsoleClass568 *this)

{
  undefined4 uVar1;
  ConsoleClass568 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass568)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x34c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass568)0x0;
      *(undefined4 *)(setup + 0x34c) = uVar1;
    }
    pCVar2 = (ConsoleClass568 *)0x0;
  }
  return pCVar2;
}

