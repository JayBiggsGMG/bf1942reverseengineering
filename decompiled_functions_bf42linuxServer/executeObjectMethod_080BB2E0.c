// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BB2E0


/* dice::bf::(anonymous namespace)::ConsoleClass945::executeObjectMethod() */

ConsoleClass945 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass945::executeObjectMethod(ConsoleClass945 *this)

{
  undefined1 uVar1;
  ConsoleClass945 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass945)0x1;
    this[0xa2] = *(ConsoleClass945 *)(setup + 0xa5);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass945)0x0;
      *(undefined1 *)(setup + 0xa5) = uVar1;
    }
    pCVar2 = (ConsoleClass945 *)0x0;
  }
  return pCVar2;
}

