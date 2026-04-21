// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08080160


/* dice::bf::(anonymous namespace)::ConsoleClass367::executeObjectMethod() */

ConsoleClass367 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass367::executeObjectMethod(ConsoleClass367 *this)

{
  undefined1 uVar1;
  ConsoleClass367 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass367)0x1;
    this[0xa2] = *(ConsoleClass367 *)(setup + 0x8e);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass367)0x0;
      *(undefined1 *)(setup + 0x8e) = uVar1;
    }
    pCVar2 = (ConsoleClass367 *)0x0;
  }
  return pCVar2;
}

