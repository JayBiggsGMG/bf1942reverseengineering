// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A2130


/* dice::bf::(anonymous namespace)::ConsoleClass670::executeObjectMethod() */

ConsoleClass670 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass670::executeObjectMethod(ConsoleClass670 *this)

{
  undefined1 uVar1;
  ConsoleClass670 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass670)0x1;
    this[0xa2] = *(ConsoleClass670 *)(setup + 0x3c3);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass670)0x0;
      *(undefined1 *)(setup + 0x3c3) = uVar1;
    }
    pCVar2 = (ConsoleClass670 *)0x0;
  }
  return pCVar2;
}

