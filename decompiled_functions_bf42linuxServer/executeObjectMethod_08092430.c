// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08092430


/* dice::bf::(anonymous namespace)::ConsoleClass558::executeObjectMethod() */

ConsoleClass558 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass558::executeObjectMethod(ConsoleClass558 *this)

{
  undefined1 uVar1;
  ConsoleClass558 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass558)0x1;
    this[0xa2] = *(ConsoleClass558 *)(setup + 0x324);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass558)0x0;
      *(undefined1 *)(setup + 0x324) = uVar1;
    }
    pCVar2 = (ConsoleClass558 *)0x0;
  }
  return pCVar2;
}

