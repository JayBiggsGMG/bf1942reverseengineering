// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08086030


/* dice::bf::(anonymous namespace)::ConsoleClass499::executeObjectMethod() */

ConsoleClass499 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass499::executeObjectMethod(ConsoleClass499 *this)

{
  undefined1 uVar1;
  ConsoleClass499 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass499)0x1;
    this[0xa2] = *(ConsoleClass499 *)(setup + 0x8d);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass499)0x0;
      if (*(char *)(setup + 0x1b4) != '\0') {
        *(undefined1 *)(setup + 0x8d) = uVar1;
      }
    }
    pCVar2 = (ConsoleClass499 *)0x0;
  }
  return pCVar2;
}

